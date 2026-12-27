#include "m2c.h"

M2C_UNK func_020dcf7c(s32, s32);                    /* extern */
extern M2C_UNK data_02177624;
extern M2C_UNK data_02177660;
extern M2C_UNK data_0217769c;
extern s32 data_021cf9ac;

void func_020d4930(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg2 - 0xb4;
    temp_r4 = (temp_r5 * 0x88) + *arg0;
    if (arg1 == 0) {
        if (temp_r4 == 0) {
            return;
        }
        func_020dcf7c(temp_r4, arg2);
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0217769c;
        M2C_FIELD(temp_r4, s8 *, 0x70)    = 1;
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_02177624;
        M2C_FIELD(temp_r4, s32 *, 0x74)   = arg2;
        M2C_FIELD(temp_r4, s32 *, 0x78)   = (s32) (data_021cf9ac + 0x6238 + (temp_r5 * 4));
        return;
    }
    if (temp_r4 == 0) {
        return;
    }
    func_020dcf7c(temp_r4, arg2);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0217769c;
    M2C_FIELD(temp_r4, s8 *, 0x70)    = 0;
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_02177660;
    M2C_FIELD(temp_r4, s32 *, 0x74)   = arg2;
    M2C_FIELD(temp_r4, s32 *, 0x78)   = (s32) (data_021cf9ac + 0x6238 + (temp_r5 * 4));
}
