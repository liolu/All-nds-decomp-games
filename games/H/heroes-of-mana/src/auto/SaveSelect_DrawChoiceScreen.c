#include "m2c.h"

M2C_UNK SaveSelect_TransferMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK SaveSelect_ResetOamBuffer();                      /* extern */
M2C_UNK SaveSelect_DrawAnimCell(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 SaveSelect_IsButtonPressed(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov114_020e6148;

void SaveSelect_DrawChoiceScreen(void) {
    SaveSelect_ResetOamBuffer();
    SaveSelect_DrawAnimCell(0xD3, 0x14, SaveSelect_IsButtonPressed(3) + 0x19, 0);
    if (((u32) (M2C_FIELD(&data_ov114_020e6148, s32 *, 0x514) << 0x17) >> 0x1F) == 0) {
        SaveSelect_DrawAnimCell(0xF0, 0x10, 0x1B, 0);
    }
    SaveSelect_DrawAnimCell(0x80, 0x60, SaveSelect_IsButtonPressed(0xC) + 0x2E, 1);
    SaveSelect_DrawAnimCell(0x80, 0x90, SaveSelect_IsButtonPressed(0xD) + 0x30, 1);
    SaveSelect_TransferMainOam(0, 0x400);
}
