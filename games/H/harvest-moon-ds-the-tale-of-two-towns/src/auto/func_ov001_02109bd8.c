/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_02051a94;
extern s32 data_0205a6a8;
extern u8 data_0205a798;
extern M2C_UNK data_ov001_021865f0;

void func_ov001_02109bd8(s8 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2                                                           = (arg1 * 0x30) + (s32) &data_02051a94;
    M2C_FIELD(temp_r2, s32 *, 0x28)                                   = (s32) ((M2C_FIELD(temp_r2, s32 *, 0x28) & ~0x1F) | 3);
    M2C_FIELD(&data_ov001_021865f0, s32 *, 0x10)                      = temp_r2;
    M2C_FIELD(temp_r2, s32 *, 0xC)                                    = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_021865f0, s32 *, 0x10), s32 *, 8) = 0x200;
    M2C_FIELD(M2C_FIELD(&data_ov001_021865f0, s32 *, 0x10), s8 *, 0x24) = arg0;
    M2C_FIELD(M2C_FIELD(&data_ov001_021865f0, s32 *, 0x10), s32 *, 0x28) =
        (s32) ((M2C_FIELD(M2C_FIELD(&data_ov001_021865f0, s32 *, 0x10), s32 *, 0x28) & ~0xFC00) | 0x3C00);
    M2C_FIELD(M2C_FIELD(&data_ov001_021865f0, s32 *, 0x10), s32 *, 0x18) = 0x100;
    if (arg0 == data_0205a798) {
        M2C_FIELD(M2C_FIELD(&data_ov001_021865f0, s32 *, 0x10), s8 *, 0x1E) = (s8) data_0205a6a8;
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_ov001_021865f0, s32 *, 0x10), s8 *, 0x1E) = 0;
}
