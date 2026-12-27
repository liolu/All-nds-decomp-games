/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f24d4();                    /* extern */
extern M2C_UNK data_0218e460;
extern M2C_UNK data_0218e490;
extern M2C_UNK data_0218e4c0;
extern s32 data_021c230c;

void func_0212d3f8(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = ((arg2 - 0xB0) * 0x54) + *arg0;
    if (arg1 == 0) {
        if (temp_r4 == 0) {
            return;
        }
        func_020f24d4(temp_r4, arg2);
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218e4c0;
        M2C_FIELD(temp_r4, s8 *, 0x40)    = 1;
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218e490;
        M2C_FIELD(temp_r4, s32 *, 0x44)   = arg2;
        M2C_FIELD(temp_r4, s32 *, 0x48)   = (s32) (((arg2 - 0xB0) * 0xC) + (data_021c230c + 0x6080));
        return;
    }
    if (temp_r4 == 0) {
        return;
    }
    func_020f24d4(temp_r4, arg2);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218e4c0;
    M2C_FIELD(temp_r4, s8 *, 0x40)    = 0;
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218e460;
    M2C_FIELD(temp_r4, s32 *, 0x44)   = arg2;
    M2C_FIELD(temp_r4, s32 *, 0x48)   = (s32) (((arg2 - 0xB0) * 0xC) + (data_021c230c + 0x6080));
}
