#include "m2c.h"

s32 WM_GetLinkLevel();                              /* extern */
M2C_UNK Wireless_DrawSprite(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */

void Wireless_DrawLinkLevelIcon(void) {
    Wireless_DrawSprite(8, 8, WM_GetLinkLevel() + 0x5C, 1);
}
