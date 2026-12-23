#include "m2c.h"

s32 func_ov007_020c0460(M2C_UNK);                   /* extern */
s16 func_ov007_020c0478(M2C_UNK);                   /* extern */
s32 func_ov007_020c0490(M2C_UNK);                   /* extern */
s16 func_ov007_020c04a8(M2C_UNK);                   /* extern */
s16 func_ov007_020c04c0(M2C_UNK);                   /* extern */
s32 func_ov007_020c04d8(M2C_UNK);                   /* extern */
s16 func_ov007_020c04f0(M2C_UNK);                   /* extern */

void func_ov007_020c020c(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0xE4) = func_ov007_020c0490(arg1);
    M2C_FIELD(arg0, s32 *, 0xE8) = func_ov007_020c04d8(arg1);
    M2C_FIELD(arg0, s16 *, 0xEC) = func_ov007_020c04a8(arg1);
    M2C_FIELD(arg0, s16 *, 0xEE) = func_ov007_020c04c0(arg1);
    M2C_FIELD(arg0, s32 *, 0xF0) = func_ov007_020c0460(arg1);
    M2C_FIELD(arg0, s16 *, 0xF4) = func_ov007_020c0478(arg1);
    M2C_FIELD(arg0, s16 *, 0xF6) = 0x10;
    M2C_FIELD(arg0, s16 *, 0xF8) = func_ov007_020c04f0(arg1);
}
