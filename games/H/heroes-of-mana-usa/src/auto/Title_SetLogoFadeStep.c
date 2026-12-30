#include "m2c.h"

s32 MIi_CpuCopy16(void *, void *, s32);
extern u16 data_ov113_020e4d4c[];

void Title_SetLogoFadeStep(s32 step) {
    s32 i;

    if (step >= 7) {
        step = 7;
    }
    for (i = 0; i < 4; i++) {
        MIi_CpuCopy16((u16 *) ((u8 *) data_ov113_020e4d4c + i * 0x100) + (step << 4), (void *) (0x05000480 + i * 0x20), 0x20);
    }
}
