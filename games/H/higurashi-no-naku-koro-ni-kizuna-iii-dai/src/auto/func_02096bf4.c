#include "m2c.h"

s32 func_020979a0();
extern M2C_UNK data_022bb254;

s32 func_02096bf4(s32 arg0, s32 arg1) {
    if (func_020979a0(arg1) == 0) {
        return 0;
    }
    M2C_FIELD(&data_022bb254, s8 *, 0xC)   = 0;
    M2C_FIELD(&data_022bb254, s8 *, 0xD)   = 0;
    M2C_FIELD(&data_022bb254, s8 *, 0xE)   = 0;
    M2C_FIELD(&data_022bb254, s8 *, 0xF)   = 1;
    M2C_FIELD(&data_022bb254, s8 *, 0x10)  = (s8) arg0;
    M2C_FIELD(&data_022bb254, s16 *, 0x12) = (s16) arg1;
    return 1;
}
