#include "m2c.h"

M2C_UNK FreeBattle_UploadMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK FreeBattle_ClearOamBuffer();                      /* extern */

void FreeBattle_DrawEmptyMainScreen(void) {
    FreeBattle_ClearOamBuffer();
    FreeBattle_UploadMainOam(0, 0x400);
}
