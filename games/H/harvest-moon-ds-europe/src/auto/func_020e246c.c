#include "m2c.h"

M2C_UNK func_020eaa60(s32, s32);                    /* extern */
extern M2C_UNK data_0218b344;
extern M2C_UNK data_0218b380;
extern M2C_UNK data_0218b3bc;
extern s32 data_021c0e20;

void func_020e246c(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg2 - 0xB3;
    temp_r4 = (temp_r5 * 0x88) + *arg0;
    if (arg1 == 0) {
        if (temp_r4 == 0) {
            return;
        }
        func_020eaa60(temp_r4, arg2);
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218b3bc;
        M2C_FIELD(temp_r4, s8 *, 0x70)    = 1;
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218b344;
        M2C_FIELD(temp_r4, s32 *, 0x74)   = arg2;
        M2C_FIELD(temp_r4, s32 *, 0x78)   = (s32) (data_021c0e20 + 0x61A8 + (temp_r5 * 4));
        return;
    }
    if (temp_r4 == 0) {
        return;
    }
    func_020eaa60(temp_r4, arg2);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218b3bc;
    M2C_FIELD(temp_r4, s8 *, 0x70)    = 0;
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218b380;
    M2C_FIELD(temp_r4, s32 *, 0x74)   = arg2;
    M2C_FIELD(temp_r4, s32 *, 0x78)   = (s32) (data_021c0e20 + 0x61A8 + (temp_r5 * 4));
}
