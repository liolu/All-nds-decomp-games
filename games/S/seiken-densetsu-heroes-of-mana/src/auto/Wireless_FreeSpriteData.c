#include "m2c.h"

s32 Wireless_FreePreviewAnim();
s32 Wireless_FreeCommonSpriteData();

void Wireless_FreeSpriteData(void) {
    Wireless_FreePreviewAnim();
    Wireless_FreeCommonSpriteData();
}
