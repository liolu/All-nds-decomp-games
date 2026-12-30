#include "m2c.h"

s32 WM_GetLinkLevel();
s32 Wireless_DrawSprite(s32, s32, s32, s32);

void Wireless_DrawLinkLevelIcon(void) {
    Wireless_DrawSprite(8, 8, WM_GetLinkLevel() + 0x5C, 1);
}
