#include "m2c.h"

M2C_UNK FreeBattle_SetRowPalette(s32, s32, s32, s32);    /* extern */
extern s32 data_ov120_020ee3bc[];

void FreeBattle_ResetRowPalettes(void) {
    s32 i;
    s32 j;

    for (i = 0, j = 0; i < 8; i++, j += 12) {
        FreeBattle_SetRowPalette(data_ov120_020ee3bc[j], data_ov120_020ee3bc[j + 1], data_ov120_020ee3bc[j + 2],
                                 data_ov120_020ee3bc[j + 3]);
        FreeBattle_SetRowPalette(data_ov120_020ee3bc[j + 4], data_ov120_020ee3bc[j + 5], data_ov120_020ee3bc[j + 6],
                                 data_ov120_020ee3bc[j + 7]);
        FreeBattle_SetRowPalette(data_ov120_020ee3bc[j + 8], data_ov120_020ee3bc[j + 9], data_ov120_020ee3bc[j + 10],
                                 data_ov120_020ee3bc[j + 11]);
    }
}
