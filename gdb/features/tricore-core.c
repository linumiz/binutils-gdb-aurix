/* THIS FILE IS GENERATED.  -*- buffer-read-only: t -*- vi:set ro:
  Original: tricore-core.xml */

#include "gdbsupport/tdesc.h"

static int
create_feature_tricore_core (struct target_desc *result, long regnum)
{
  struct tdesc_feature *feature;

  feature = tdesc_create_feature (result, "org.gnu.gdb.tricore.core");
  tdesc_create_reg (feature, "d0", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d1", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d2", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d3", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d4", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d5", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d6", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d7", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d8", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d9", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d10", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d11", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d12", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d13", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d14", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "d15", regnum++, 1, NULL, 32, "int");
  tdesc_create_reg (feature, "a0", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a1", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a2", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a3", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a4", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a5", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a6", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a7", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a8", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a9", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a10", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a11", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a12", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a13", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a14", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "a15", regnum++, 1, NULL, 32, "data_ptr");
  tdesc_create_reg (feature, "pcx", regnum++, 1, NULL, 32, "uint32");
  tdesc_create_reg (feature, "psw", regnum++, 1, NULL, 32, "uint32");
  tdesc_create_reg (feature, "pc", regnum++, 1, NULL, 32, "code_ptr");
  tdesc_create_reg (feature, "icr", regnum++, 1, NULL, 32, "uint32");
  return regnum;
}
