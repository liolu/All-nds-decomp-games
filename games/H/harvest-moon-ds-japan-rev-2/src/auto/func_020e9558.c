/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f18bc();                    /* extern */
extern M2C_UNK data_0218d548;
extern M2C_UNK data_0218d584;
extern M2C_UNK data_0218d5c0;
extern s32 data_021c230c;

void func_020e9558(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = ((arg2 - 0xB3) * 0x88) + *arg0;
    if (arg1 == 0) {
        if (temp_r4 == 0) {
            return;
        }
        func_020f18bc(temp_r4, arg2);
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218d5c0;
        M2C_FIELD(temp_r4, s8 *, 0x70)    = 1;
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218d584;
        M2C_FIELD(temp_r4, s32 *, 0x74)   = arg2;
        M2C_FIELD(temp_r4, s32 *, 0x78)   = (s32) (data_021c230c + 0x60DC + ((arg2 - 0xB3) * 4));
        return;
    }
    if (temp_r4 == 0) {
        return;
    }
    func_020f18bc(temp_r4, arg2);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218d5c0;
    M2C_FIELD(temp_r4, s8 *, 0x70)    = 0;
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218d548;
    M2C_FIELD(temp_r4, s32 *, 0x74)   = arg2;
    M2C_FIELD(temp_r4, s32 *, 0x78)   = (s32) (data_021c230c + 0x60DC + ((arg2 - 0xB3) * 4));
}
