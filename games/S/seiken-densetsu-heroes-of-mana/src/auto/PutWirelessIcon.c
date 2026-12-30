/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void DeleteNoAnimeObjOnlyOne(WirelessIconSprite *);
WirelessIconSprite *SetNoAnimeObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void PutWirelessIcon(s32 base) {
    s32 idx;
    if (gBattle->mapOnBottomScreen != 0) {
        idx = 1;
    } else {
        idx = 0;
    }
    if (gBattle->wirelessIcons_arr[idx].sprite != 0) {
        DeleteNoAnimeObjOnlyOne(gBattle->wirelessIcons_arr[idx].sprite);
    }
    gBattle->wirelessIcons_arr[idx].sprite = SetNoAnimeObject(
        base + gBattle->wirelessIcons_arr[idx].charNo, 1, gBattle->wirelessIcons_arr[idx].paletteNo, 0x78, 4, 0, 1, 0, idx, 0);
    gBattle->wirelessIcons_arr[idx].sprite->unk_B |= 0x10;
}
