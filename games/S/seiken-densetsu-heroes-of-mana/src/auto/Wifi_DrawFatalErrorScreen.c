#include "m2c.h"

M2C_UNK Wifi_UploadMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_ClearOamBuffer();                      /* extern */

void Wifi_DrawFatalErrorScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_UploadMainOam(0, 0x400);
}
