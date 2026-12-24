/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e275c;

void func_020347e0(void *arg0, u8 arg1, s8 arg2, s32 arg3) {
    s8 var_r1;

    M2C_FIELD(arg0, u8 *, 0xECC) = arg1;
    M2C_FIELD(arg0, s8 *, 0xECD) = arg2;
    if (M2C_FIELD(arg0, u8 *, 0xECC) != 0) {
        M2C_FIELD(arg0, u16 *, 0xEC6) = (u16) (M2C_FIELD(arg0, u16 *, 0xEC6) & ~1);
    }
    if (arg3 == 0) {
        if (M2C_FIELD(arg0, u8 *, 0xECC) != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        M2C_FIELD(&data_021e275c, s8 *, 0x13) = var_r1;
    }
}
