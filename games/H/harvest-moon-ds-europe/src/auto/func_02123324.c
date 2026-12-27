#include "m2c.h"

M2C_UNK func_020ea030(s32, s32);                    /* extern */
extern M2C_UNK data_0218c798;
extern M2C_UNK data_0218c7c8;
extern M2C_UNK data_0218c7f8;
extern s32 data_021c0e20;

void func_02123324(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg2 - 0xB0;
    temp_r4 = (temp_r5 * 0x54) + *arg0;
    if (arg1 == 0) {
        if (temp_r4 == 0) {
            return;
        }
        func_020ea030(temp_r4, arg2);
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218c7f8;
        M2C_FIELD(temp_r4, s8 *, 0x40)    = 1;
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218c798;
        M2C_FIELD(temp_r4, s32 *, 0x44)   = arg2;
        M2C_FIELD(temp_r4, s32 *, 0x48)   = (s32) ((temp_r5 * 0xC) + (data_021c0e20 + 0x614C));
        return;
    }
    if (temp_r4 == 0) {
        return;
    }
    func_020ea030(temp_r4, arg2);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218c7f8;
    M2C_FIELD(temp_r4, s8 *, 0x40)    = 0;
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218c7c8;
    M2C_FIELD(temp_r4, s32 *, 0x44)   = arg2;
    M2C_FIELD(temp_r4, s32 *, 0x48)   = (s32) ((temp_r5 * 0xC) + (data_021c0e20 + 0x614C));
}
