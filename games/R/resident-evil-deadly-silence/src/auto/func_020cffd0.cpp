/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
M2C_UNK func_020062ac(...);
M2C_UNK func_020c0090(...);
M2C_UNK func_020c0110(...);
M2C_UNK func_020cfef4(...);
extern M2C_UNK data_0213b890;

void func_020cffd0(void) {
    u8 var_r4;
    s32 temp_r8;

    var_r4 = (u8) (0);
    do {
        temp_r8 = (s32) ((var_r4 * 0x1C) + (M2C_FIELD(&data_0213b890, s32 *, 0x4C) + 4));
        if (M2C_FIELD(temp_r8, u8 *, 0xC) != 0xFF) {
            func_020062ac(0, temp_r8 + 0xC);
        }
        func_020c0090(temp_r8 + 8);
        var_r4 += 1;
    } while ((u32) var_r4 < 3U);
    func_020cfef4();
    func_020c0110(M2C_FIELD(&data_0213b890, s32 *, 0x4C) + 0x3B8);
    func_020c0110(M2C_FIELD(&data_0213b890, s32 *, 0x4C) + 0x3D0);
}
}
