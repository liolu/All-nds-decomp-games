#include "m2c.h"

extern M2C_UNK data_022421c4;

void func_0207b85c(s32 arg0, s8 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, s32 arg6, s32 arg7) {
    s32 temp_ip;

    if (M2C_FIELD(&data_022421c4, s32 *, 4) == 0) {
        return;
    }
    temp_ip                                                                 = arg0 * 0x4C;
    M2C_FIELD((M2C_FIELD(&data_022421c4, s32 *, 4) + temp_ip), u16 *, 0x10) = 0xC000;
    M2C_FIELD((M2C_FIELD(&data_022421c4, s32 *, 4) + temp_ip), s8 *, 0x22)  = arg1;
    M2C_FIELD((M2C_FIELD(&data_022421c4, s32 *, 4) + temp_ip), u16 *, 0x14) = arg4;
    M2C_FIELD((M2C_FIELD(&data_022421c4, s32 *, 4) + temp_ip), u16 *, 0x16) = arg5;
    M2C_FIELD((M2C_FIELD(&data_022421c4, s32 *, 4) + temp_ip), s16 *, 0x1E) = 0x7FFF;
    M2C_FIELD((M2C_FIELD(&data_022421c4, s32 *, 4) + temp_ip), s8 *, 0x21)  = 0;
    M2C_FIELD((M2C_FIELD(&data_022421c4, s32 *, 4) + temp_ip), s8 *, 0x23)  = 0x1F;
    M2C_FIELD((M2C_FIELD(&data_022421c4, s32 *, 4) + temp_ip), s32 *, 0xC)  = (s32) (arg3 + (arg2 << 8));
    M2C_FIELD((M2C_FIELD(&data_022421c4, s32 *, 4) + temp_ip), s32 *, 4)    = arg6;
    M2C_FIELD((M2C_FIELD(&data_022421c4, s32 *, 4) + temp_ip), s32 *, 8)    = arg7;
    M2C_FIELD((M2C_FIELD(&data_022421c4, s32 *, 4) + temp_ip), s8 *, 0x27)  = 0;
}
