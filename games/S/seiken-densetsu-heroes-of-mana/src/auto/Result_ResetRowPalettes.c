#include "m2c.h"

M2C_UNK Result_SetTileRowPalette(s32, s32, s32, s32);    /* extern */
extern s32 data_ov116_020e14f0[];

void Result_ResetRowPalettes(void) {
    s32 i;
    s32 j;

    for (i = 0, j = 0; i < 8; i++, j += 12) {
        Result_SetTileRowPalette(data_ov116_020e14f0[j], data_ov116_020e14f0[j + 1], data_ov116_020e14f0[j + 2],
                                 data_ov116_020e14f0[j + 3]);
        Result_SetTileRowPalette(data_ov116_020e14f0[j + 4], data_ov116_020e14f0[j + 5], data_ov116_020e14f0[j + 6],
                                 data_ov116_020e14f0[j + 7]);
        Result_SetTileRowPalette(data_ov116_020e14f0[j + 8], data_ov116_020e14f0[j + 9], data_ov116_020e14f0[j + 10],
                                 data_ov116_020e14f0[j + 11]);
    }
}
