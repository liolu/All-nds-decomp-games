#include "m2c.h"

extern s32 data_02101194;
extern M2C_UNK data_021011a0;

void func_020285b8(void) {
    if (!(data_02101194 & 0xF0)) {
        return;
    }
    M2C_FIELD((void *) 0x040004C4, s32 *, 0) =
        (s32) (M2C_FIELD(&data_021011a0, u16 *, 0) | (M2C_FIELD(&data_021011a0, u16 *, 2) << 0x10));
    M2C_FIELD((void *) 0x040004C4, s32 *, -4) =
        (s32) (M2C_FIELD(&data_021011a0, u16 *, 4) | (M2C_FIELD(&data_021011a0, u16 *, 6) << 0x10) | 0x8000);
    data_02101194 &= ~0xF0;
}
