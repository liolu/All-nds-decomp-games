#include "m2c.h"

M2C_UNK Wifi_CopyMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_ClearOamBuffer();                      /* extern */

void Wifi_DrawFatalErrorScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_CopyMainOam(0, 0x400);
}
