#include "m2c.h"

extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108f50;

void func_020834d8(s32 arg0) {
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x13) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA) =
        (s16) (M2C_FIELD(arg0, s16 *, 0xA) + (((s32) (M2C_FIELD(arg0, s16 *, 0xE) - M2C_FIELD(&data_02108f50, s16 *, 6)) /
                                               (s8) M2C_FIELD(&data_02108c50, s8 *, 0x302)) +
                                              1));
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(&data_02108f50, s16 *, 4);
    M2C_FIELD(arg0, s16 *, 0xE) = (s16) M2C_FIELD(&data_02108f50, s16 *, 6);
    M2C_FIELD(arg0, u8 *, 0x13) = (u8) (M2C_FIELD(arg0, u8 *, 0x13) & ~1);
}
