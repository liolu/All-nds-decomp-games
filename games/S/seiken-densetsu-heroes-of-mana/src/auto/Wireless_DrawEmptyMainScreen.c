#include "m2c.h"

M2C_UNK Wireless_CopyMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wireless_ClearOamBuffer();                      /* extern */

void Wireless_DrawEmptyMainScreen(void) {
    Wireless_ClearOamBuffer();
    Wireless_CopyMainOam(0, 0x400);
}
