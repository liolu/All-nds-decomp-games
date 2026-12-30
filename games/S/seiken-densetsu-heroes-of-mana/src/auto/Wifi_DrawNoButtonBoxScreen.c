#include "m2c.h"

M2C_UNK Wifi_UploadMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_ClearOamBuffer();                      /* extern */
M2C_UNK Wifi_DrawFooterNumber();                      /* extern */

void Wifi_DrawNoButtonBoxScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawFooterNumber();
    Wifi_UploadMainOam(0, 0x400);
}
