#include "m2c.h"

M2C_UNK Wireless_UploadSubOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wireless_ClearOamBuffer();                      /* extern */
M2C_UNK Wireless_DrawLinkLevelIcon();                      /* extern */

void Wireless_DrawSubScreenLinkOnly(void) {
    Wireless_ClearOamBuffer();
    Wireless_DrawLinkLevelIcon();
    Wireless_UploadSubOam(0, 0x400);
}
