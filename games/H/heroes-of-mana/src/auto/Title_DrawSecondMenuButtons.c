#include "m2c.h"

M2C_UNK Title_TransferMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Title_ResetOamBuffer();                      /* extern */
M2C_UNK Title_DrawAnimCell(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 Title_IsButtonPressed(M2C_UNK);                   /* extern */

void Title_DrawSecondMenuButtons(void) {
    Title_ResetOamBuffer();
    Title_DrawAnimCell(0x80, 0x40, Title_IsButtonPressed(5) + 0x2C, 0);
    Title_DrawAnimCell(0x80, 0x78, Title_IsButtonPressed(6) + 0x2A, 0);
    Title_DrawAnimCell(0xD4, 0xA8, Title_IsButtonPressed(7) + 0x28, 0);
    Title_TransferMainOam(0, 0x400);
}
