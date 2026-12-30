/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

s32 DeleteSecchiIconGaiaKazuKazu(void);
s16 GetHouseBuildCost(u8 *, s32);
s32 SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);
u8 *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);

void PutSecchiIconGaiaKazuKazu(s32 itemNo, s32 iconPattern) {
    s32 resourceIcon;
    s32 cost2;
    u8 palette;

    palette = gShipScreen->iconPalette;
    DeleteSecchiIconGaiaKazuKazu();
    gShipScreen->costShown = 1;
    if (iconPattern != 0) {
        resourceIcon = 0x37;
    } else {
        resourceIcon = 0x38;
    }
    SetStatusIcon(0xFF67, resourceIcon, 0xC0, 0x98, palette, 1, 0, gShipScreen->icons_arr, gShipScreen->iconObjData, 0);
    if (iconPattern != 0) {
        cost2 = ((u8 *) gGameData->unitParams)[itemNo * 32 + 0x15];
    } else {
        cost2 = GetHouseBuildCost(((u8 *) gGameData->nations) + GET_BITS(gShipScreen->bits_0, 13, 4) * 0x2D0, itemNo);
    }
    gShipScreen->cost       = cost2;
    gShipScreen->costNumber = SetKazuByObj(cost2, 0xE2, 0x98, 0, 0, 0, 0, 0);
    SetStatusIcon(0xFF67, 0x36, 0xD8, 0x98, palette, 1, 0, gShipScreen->icons_arr, gShipScreen->iconObjData, 0);
    switch (iconPattern) {
        case 1:
            iconPattern = 0x3B;
            break;
        case 2:
            iconPattern = 0x3F;
            break;
        case 0:
        default:
            iconPattern = 0x39;
            break;
    }
    *(s16 *) (SetStatusIcon(0xFF65, iconPattern, 0xD8, 0x80, palette, 1, 0, gShipScreen->icons_arr, gShipScreen->iconObjData,
                            0) +
              0x72) = iconPattern;
}
