/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct IconSprite {
    u8 unk_00[0x3e];
    u8 flags3E;
    u8 flags3F;
    u8 unk_40[0x1d];
    u8 unk_5D;
    u8 unk_5e[2];
    void *hpPtr;
    u8 unk_64[4];
    void *callback;
    s32 paletteNo;
    u8 unk_70[2];
    u16 unk_72;
} IconSprite;

extern DisplayWork *gDisplay;
extern void newHPbarMake(void);

Unit *GetShipAooSt(s32);
s32 IsThereHookCondition(void);
s32 GetUsePalNoAob2data(s32, s32);
IconSprite *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, u8 *, s32, s32);

void PutShipIcon(int screen, int unitNo, int x, int y) {
    Unit *ship;
    UnitStatus *status;
    int kind;
    s32 paletteNo;
    IconSprite *icon;

    ship = GetShipAooSt(gBattle->myNation);
    if (ship == NULL || (status = ship->status) == NULL) {
        return;
    }
    if (status->dead != 0) {
        return;
    }
    if (status->selectDisabled != 0) {
        return;
    }
    if (IsThereHookCondition() == 1) {
        if (!gBattle->isMultiplayer || !gGameData->nations[gBattle->myNation].useAltShip) {
            kind = 0x18;
        } else {
            kind = 0x49;
        }
    } else {
        if (!gBattle->isMultiplayer || !gGameData->nations[gBattle->myNation].useAltShip) {
            kind = 0x19;
        } else {
            kind = 0x4a;
        }
    }
    paletteNo = gDisplay->slot_56C[screen].pal;
    icon      = SetStatusIcon(0xffb3, kind, x, y, paletteNo, 0, 0, gBattle->icons_arr, gBattle->iconObjData0, screen);
    icon->flags3E |= 0x80;
    paletteNo = GetUsePalNoAob2data(gBattle->iconObjData0, 0x2b);
    paletteNo += gDisplay->slot_56C[screen].pal;
    icon = SetStatusIcon(0xffb3, 0x2b, x + 4, y + 0x10, paletteNo, 0, 0x10, gBattle->icons_arr, gBattle->iconObjData0, screen);
    icon->flags3F |= 0x40;
    icon->paletteNo = paletteNo;
    icon->unk_72    = gDisplay->slot_56C[screen].pal + 2;
    icon->flags3E |= 0x80;
    icon->unk_5D   = 1;
    icon->callback = newHPbarMake;
    icon->hpPtr    = (u8 *) &gGameData->units[unitNo] + 0x10;
}
