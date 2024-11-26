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
#ifndef GDB_ARCH_TRICORE_H
#define GDB_ARCH_TRICORE_H

#include "gdbsupport/tdesc.h"

struct tricore_gdbarch_features
{
  enum tricore_version
  {
    TRICORE_18
  };

  enum tricore_version version = TRICORE_18;

  /* Equality operator.  */
  bool operator== (const struct tricore_gdbarch_features &rhs) const
  {
    return (version == rhs.version);
  }

  /* Inequality operator.  */
  bool operator!= (const struct tricore_gdbarch_features &rhs) const
  {
    return !((*this) == rhs);
  }

  /* Used by std::unordered_map to hash feature sets.  */
  std::size_t hash () const noexcept
  {
    std::size_t val = static_cast<std::size_t> (version);
    return val;
  }
};

#ifdef GDBSERVER

/* Create and return a target description that is compatible with FEATURES.
   This is only used directly from the gdbserver where the created target
   description is modified after it is return.  */

target_desc_up tricore_create_target_description (
  const struct tricore_gdbarch_features features);

#else

/* Lookup an already existing target description matching FEATURES, or
   create a new target description if this is the first time we have seen
   FEATURES.  For the same FEATURES the same target_desc is always
   returned.  This is important when trying to lookup gdbarch objects as
   GDBARCH_LIST_LOOKUP_BY_INFO performs a pointer comparison on target
   descriptions to find candidate gdbarch objects.  */

const target_desc *tricore_lookup_target_description (
  const struct tricore_gdbarch_features features);

#endif /* GDBSERVER */

#endif /* GDB_ARCH_TRICORE_H */