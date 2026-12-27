#include "m2c.h"

s32 func_0203c874();                  /* extern */
extern M2C_UNK data_ov002_021a37d8;

void func_ov002_02181080(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = func_0203c874(arg1 * 4, &data_ov002_021a37d8);
    M2C_FIELD(arg0, s8 *, 5)    = arg1;
}
