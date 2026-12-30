#include "hwregs.h"
#include "m2c.h"

s32 Wifi_MakeTextKeyFlat(s32 *, s32);
s32 Wifi_DrawBgText(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);
extern M2C_UNK data_ov122_0205dc48;

void Wifi_DrawScrolledBgTextByMap(s32 x, s32 y, s32 mapId, s32 colorMode, s32 flags, s32 clearWidth) {
    u8 textKey[20];
    s32 tableIndex;

    Wifi_MakeTextKeyFlat(textKey, 5);
    tableIndex               = (mapId - 0x32) * 2;
    *(s32 *) REG_BG0OFS_ADDR = (*(s32 *) ((u8 *) &data_ov122_0205dc48 + (tableIndex * 4)) & 0x1FF) |
                               (0x01FF0000 & (*(s32 *) ((u8 *) &data_ov122_0205dc48 + ((tableIndex + 1) * 4)) << 0x10));
    Wifi_DrawBgText(4, x, y, mapId, colorMode, flags, textKey, clearWidth, 0x12);
}
