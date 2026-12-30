/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern ComIcon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, s32 *, s32, s32);
extern DisplayWork *gDisplay;

void PutYesNoIcon(s32 screen, s32 yesX, s32 yesY, s32 noX, s32 noY) {
    u16 paletteNo   = gDisplay->slot_56C[screen].pal;
    ComIcon *icon   = SetStatusIcon(0xffa9, 0x27, yesX, yesY, paletteNo, 0, 0, &gBattle->icons, gBattle->iconObjData0, screen);
    icon->halfWidth = 0x20;
    icon->halfHeight = 0x10;
    icon->unk_3E_7   = 1;
    icon->param      = 0x27;
    icon             = SetStatusIcon(0xffaa, 0x28, noX, noY, paletteNo, 0, 0, &gBattle->icons, gBattle->iconObjData0, screen);
    icon->halfWidth  = 0x20;
    icon->halfHeight = 0x10;
    icon->unk_3E_7   = 1;
    icon->param      = 0x28;
}
