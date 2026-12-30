/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

typedef struct {
    u8 pad[0x20];
    u16 palette;
    u8 pad2[0x5d - 0x22];
    u8 unk_5D;
    u8 pad3[2];
    s32 facilityNo;
} FacilityIcon;

extern void SetExtObjPaletteData(void *, s32, s32, s32);
extern void *ChgColorShisetu(s32);
void ChgShisetuKido(FacilityIcon *icon) {
    ShipScreen *ship;
    Nation *nation;
    s32 i;
    u16 palette;

    palette = icon->palette;
    ship    = gShipScreen;
    nation  = gGameData->nations + ship->nation;
    i       = icon->facilityNo;
    if (i >= 8) {
        i = 8;
    }
    if (nation->facilities[i].state != 1) {
        SetExtObjPaletteData(*(void **) &ship->facilityGfx[nation->facilities[i].position].pad_0[4], palette << 5, 0x20, 0);
        icon->unk_5D = 0;
    } else {
        SetExtObjPaletteData(ChgColorShisetu(i), palette << 5, 0x20, 1);
    }
}
