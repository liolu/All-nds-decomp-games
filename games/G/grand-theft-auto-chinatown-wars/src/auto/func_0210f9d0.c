/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f2ac0;

s32 func_0210f9d0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_021f2ac0, u16 *, 0) = (u16) (u8) arg1;
    M2C_FIELD(&data_021f2ac0, s32 *, 4) = 1;
    if (arg2 != 0) {
        M2C_FIELD(&data_021f2ac0, u16 *, 0) = 0xFFU;
    }
    return (s32) M2C_FIELD(&data_021f2ac0, u16 *, 0);
}
