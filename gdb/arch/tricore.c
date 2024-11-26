/* Copyright (C) 2026 Free Software Foundation, Inc.

   This file is part of GDB.

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

#include "tricore.h"
#include <unordered_map>

#include "../features/tricore-core.c"

#ifndef GDBSERVER
#define STATIC_IN_GDB static
#else
#define STATIC_IN_GDB
#endif

/* See arch/tricore.h.  */

STATIC_IN_GDB target_desc_up
tricore_create_target_description (
  const struct tricore_gdbarch_features features)
{
  /* Now we should create a new target description.  */
  target_desc_up tdesc = allocate_target_description ();
  long regnum = 0;

#ifndef IN_PROCESS_AGENT
  std::string arch_name = "tricore";

  switch (features.version)
    {
    case tricore_gdbarch_features::TRICORE_18:
      arch_name.append (":1.8");
      break;
    default:
      internal_error (_ ("unknown TriCore version %d"), features.version);
    }

  set_tdesc_architecture (tdesc.get (), arch_name.c_str ());
#endif

  regnum = create_feature_tricore_core (tdesc.get (), regnum);

  return tdesc;
}

#ifndef GDBSERVER

/* Wrapper used by std::unordered_map to generate hash for feature set.  */
struct tricore_gdbarch_features_hasher
{
  std::size_t
  operator() (const tricore_gdbarch_features &features) const noexcept
  {
    return features.hash ();
  }
};

/* Cache of previously seen target descriptions, indexed by the feature set
   that created them.  */
static std::unordered_map<tricore_gdbarch_features, const target_desc_up,
			  tricore_gdbarch_features_hasher>
  tricore_tdesc_cache;

/* See arch/tricore.h.  */

const target_desc *
tricore_lookup_target_description (
  const struct tricore_gdbarch_features features)
{
  /* Lookup in the cache.  If we find it then return the pointer out of
     the target_desc_up (which is a unique_ptr).  This is safe as the
     tricore_tdesc_cache will exist until GDB exits.  */
  const auto it = tricore_tdesc_cache.find (features);
  if (it != tricore_tdesc_cache.end ())
    return it->second.get ();

  target_desc_up tdesc (tricore_create_target_description (features));

  /* Add to the cache, and return a pointer borrowed from the
     target_desc_up.  This is safe as the cache (and the pointers
     contained within it) are not deleted until GDB exits.  */
  target_desc *ptr = tdesc.get ();
  tricore_tdesc_cache.emplace (features, std::move (tdesc));
  return ptr;
}

#endif /* !GDBSERVER */
