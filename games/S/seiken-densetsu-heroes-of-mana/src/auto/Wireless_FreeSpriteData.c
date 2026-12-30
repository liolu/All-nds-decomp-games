#include "m2c.h"

M2C_UNK Wireless_FreePreviewAnim();                      /* extern */
M2C_UNK Wireless_FreeCommonSpriteData();                      /* extern */

void Wireless_FreeSpriteData(void) {
    Wireless_FreePreviewAnim();
    Wireless_FreeCommonSpriteData();
}
