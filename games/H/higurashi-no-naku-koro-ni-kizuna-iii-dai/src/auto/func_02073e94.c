#include "m2c.h"

extern M2C_UNK data_021157a8;
extern M2C_UNK data_021157ac;
extern M2C_UNK data_021157b2;
s32 func_02073e94(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_r0;
    M2C_UNK *new_var;
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r1;
    s32 var_r2;
    if (((u32) arg1) > 2U) {
        var_r2 = 2;
    } else {
        var_r2 = arg1;
    }
    temp_r3                                          = (((u8) var_r2) + 8) << 6;
    *((u16 *) (((s8 *) (&data_021157a8)) + temp_r3)) = (*((u16 *) (((s8 *) (&data_021157a8)) + temp_r3))) & (~0x4000);
    if (((u32) arg1) < 2U) {
        *((u8 *) (((s8 *) (&data_021157b2)) + (arg1 << 6))) = 1;
    }
    new_var = &data_021157a8;
    if (((u32) arg0) > 2U) {
        var_r1 = 2;
    } else {
        var_r1 = arg0;
    }
    temp_r2                                 = (((u8) var_r1) + 8) << 6;
    *((u16 *) (((s8 *) new_var) + temp_r2)) = (*((u16 *) (((s8 *) new_var) + temp_r2))) | 0x4000;
    if (((u32) arg0) < 2U) {
        *((u8 *) (((s8 *) (&data_021157b2)) + (arg0 << 6))) = 2;
        return arg0;
    }
    temp_r0                                          = *((u16 *) (((s8 *) (&data_021157ac)) + ((((u8) (arg0 - 2)) + 2) << 6)));
    *((u16 *) (((s8 *) (&data_021157ac)) + temp_r2)) = temp_r0;
    return (s32) temp_r0;
}
