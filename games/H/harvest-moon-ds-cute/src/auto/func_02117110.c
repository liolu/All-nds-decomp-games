#include "m2c.h"

M2C_UNK func_020dc554(s32, s32);                    /* extern */
extern M2C_UNK data_02178808;
extern M2C_UNK data_02178838;
extern M2C_UNK data_02178868;
extern s32 data_021cf9ac;

void func_02117110(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg2 - 0xb1;
    temp_r4 = (temp_r5 * 0x54) + *arg0;
    if (arg1 == 0) {
        if (temp_r4 == 0) {
            return;
        }
        func_020dc554(temp_r4, arg2);
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_02178868;
        M2C_FIELD(temp_r4, s8 *, 0x40)    = 1;
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_02178808;
        M2C_FIELD(temp_r4, s32 *, 0x44)   = arg2;
        M2C_FIELD(temp_r4, s32 *, 0x48)   = (s32) ((temp_r5 * 0xC) + (data_021cf9ac + 0x61dc));
        return;
    }
    if (temp_r4 == 0) {
        return;
    }
    func_020dc554(temp_r4, arg2);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_02178868;
    M2C_FIELD(temp_r4, s8 *, 0x40)    = 0;
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_02178838;
    M2C_FIELD(temp_r4, s32 *, 0x44)   = arg2;
    M2C_FIELD(temp_r4, s32 *, 0x48)   = (s32) ((temp_r5 * 0xC) + (data_021cf9ac + 0x61dc));
}
