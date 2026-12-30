#include "m2c.h"

M2C_UNK Title_TransferMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Title_ResetOamBuffer();                      /* extern */
M2C_UNK Title_DrawAnimCell(s32, M2C_UNK, s32, M2C_UNK); /* extern */
s32 Title_IsButtonPressed(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov113_020e4924;

void Title_DrawMainMenuButtons(void) {
    M2C_FIELD(&data_ov113_020e4924, s32 *, 0) = 0x200;
    M2C_FIELD(&data_ov113_020e4924, s32 *, 8) = 1;
    Title_ResetOamBuffer();
    if ((s32) M2C_FIELD(&data_ov113_020e4924, s32 *, 0xA38) < 0x100) {
        Title_DrawAnimCell(M2C_FIELD(&data_ov113_020e4924, s32 *, 0xA38) + 0x80, 0x20, Title_IsButtonPressed(0) + 1, 0);
    }
    if ((s32) M2C_FIELD(&data_ov113_020e4924, s32 *, 0xA3C) < 0x100) {
        Title_DrawAnimCell(M2C_FIELD(&data_ov113_020e4924, s32 *, 0xA3C) + 0x80, 0x40, Title_IsButtonPressed(1) + 3, 0);
    }
    if ((s32) M2C_FIELD(&data_ov113_020e4924, s32 *, 0xA40) < 0x100) {
        Title_DrawAnimCell(M2C_FIELD(&data_ov113_020e4924, s32 *, 0xA40) + 0x80, 0x60, Title_IsButtonPressed(2) + 5, 0);
    }
    if ((s32) M2C_FIELD(&data_ov113_020e4924, s32 *, 0xA44) < 0x100) {
        Title_DrawAnimCell(M2C_FIELD(&data_ov113_020e4924, s32 *, 0xA44) + 0x80, 0x80, Title_IsButtonPressed(3) + 7, 0);
    }
    if ((s32) M2C_FIELD(&data_ov113_020e4924, s32 *, 0xA48) < 0x100) {
        Title_DrawAnimCell(M2C_FIELD(&data_ov113_020e4924, s32 *, 0xA48) + 0x80, 0xA0, Title_IsButtonPressed(4) + 9, 0);
    }
    Title_TransferMainOam(0, 0x400);
}
