#include "m2c.h"

M2C_UNK Memo_SetTileRowPalette(s32, s32, s32, s32);    /* extern */
extern s32 data_ov117_020efd44[];

void Memo_ResetRowPalettes(void) {
    s32 i;
    s32 j;

    for (i = 0, j = 0; i < 8; i++, j += 12) {
        Memo_SetTileRowPalette(data_ov117_020efd44[j], data_ov117_020efd44[j + 1], data_ov117_020efd44[j + 2],
                               data_ov117_020efd44[j + 3]);
        Memo_SetTileRowPalette(data_ov117_020efd44[j + 4], data_ov117_020efd44[j + 5], data_ov117_020efd44[j + 6],
                               data_ov117_020efd44[j + 7]);
        Memo_SetTileRowPalette(data_ov117_020efd44[j + 8], data_ov117_020efd44[j + 9], data_ov117_020efd44[j + 10],
                               data_ov117_020efd44[j + 11]);
    }
}
