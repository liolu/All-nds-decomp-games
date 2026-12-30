#include "m2c.h"

M2C_UNK Wifi_UploadSubOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_ClearOamBuffer();                      /* extern */
M2C_UNK Wifi_DrawLinkLevelIcon();                      /* extern */

void Wifi_DrawSubScreenLinkOnly(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawLinkLevelIcon();
    Wifi_UploadSubOam(0, 0x400);
}
