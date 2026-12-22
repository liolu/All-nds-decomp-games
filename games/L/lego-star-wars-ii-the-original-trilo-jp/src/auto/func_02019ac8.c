/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020199c4();       /* extern */

void func_02019ac8(void *arg0) {
    s32 temp_r2;

    M2C_FIELD(arg0, u16 *, 0x42) = (u16) (M2C_FIELD(arg0, u16 *, 0x42) - 1);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg0, s32 *, 0x38));
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(arg0, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x34) = temp_r2;
    func_020199c4(arg0, M2C_FIELD(arg0, s32 *, 0x30), temp_r2, M2C_FIELD(arg0, s16 *, 0x40));
}
