#include "m2c.h"

s32 func_ov002_021a83f4();                   /* extern */
s32 func_ov002_021a841c();                          /* extern */

s32 func_ov002_021c5804(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_ov002_021a841c() | 0x80000000;
    return temp_r4 | (func_ov002_021a83f4(arg0) << 0x10);
}
