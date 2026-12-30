/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

typedef struct Icon {
    u8 pad0[0xC];
    u32 wc;
    u8 pad10[0x2F];
    u8 b3f;
    u8 pad40[0x1D];
    u8 b5d;
    u8 pad5e[2];
    void *p60;
    u8 pad64[4];
    void *p68;
    s32 w6c;
    u8 pad70[2];
    s16 h72;
} Icon;

extern u8 forShipHPbarMake[];

Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
s32 SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);
s32 GetUsePalNoAob2data(s32, s32);

void PutCommonIconInShip(void) {
    s32 pal;
    s32 id;
    s32 pal2;
    Icon *s;
    u16 n;

    pal = gShipScreen->iconPalette;
    SetStatusIcon(0xFF6E, 0x44, 0x10, 0x30, pal, 0, 0, gShipScreen->icons_arr, gShipScreen->iconObjData, 0);
    gBattle->trentIcon = SetKazuByObj(gGameData->nations[gShipScreen->nation].trent, 0x20, 0x30, 0, 0, 0, 0, 0);
    SetStatusIcon(0xFF6D, 0x45, 0x10, 0x48, pal, 0, 0, gShipScreen->icons_arr, gShipScreen->iconObjData, 0);
    gBattle->gaiaIcon = SetKazuByObj(gGameData->nations[gShipScreen->nation].gaia, 0x20, 0x48, 0, 0, 0, 0, 0);
    if (!gBattle->isMultiplayer || !gGameData->nations[gBattle->myNation].useAltShip) {
        id = 0x46;
    } else {
        id = 0x75;
    }
    SetStatusIcon(0xFF6F, id, 0x18, 0xA8, pal, 0, 0, gShipScreen->icons_arr, gShipScreen->iconObjData, 0)->h72 = id;
    pal2 = GetUsePalNoAob2data(gShipScreen->iconObjData, 0x47);
    pal2 += gShipScreen->iconPalette;
    s = SetStatusIcon(0xFF70, 0x47, 0x18, 0xB8, pal, 1, 0, gShipScreen->icons_arr, gShipScreen->iconObjData, 0);
    n = gGameData->nations[gShipScreen->nation].leaderUnitNo;
    if (n != 0xFFFF) {
        s->b5d = 1;
        s->p68 = forShipHPbarMake;
        s->p60 = (u8 *) &gGameData->units[n] + 0x10;
        s->b3f |= 0x40;
        s->w6c = pal2;
        s->h72 = gShipScreen->iconPalette + 3;
        s->wc  = (s->wc & ~0x3E0) | 0x200;
    }
    *(u32 *) gShipScreen |= 8;
}
