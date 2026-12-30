/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x18];
    s32 iconObjData;
    u8 unk_1C[0x3c - 0x1c];
    u8 icons[0x34c - 0x3c];
    u8 iconPalette;
    u8 unk_34D[0x368 - 0x34d];
    s32 types[0x10];
    s32 unavailable[0x10];
} ShipListView;

typedef struct {
    u8 unk_0[0x72];
    u16 param;
} IconView;

extern ShipListView *gShipScreen;
extern u8 gFacilityIconXTable[];
IconView *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, u8 *, s32, s32);

void putOneShisetuIcon(s32 index, s32 x) {
    ShipListView *ship = gShipScreen;
    IconView *icon     = SetStatusIcon(ship->types[index] + 0xa + 0xff00,
                                       gFacilityIconXTable[ship->types[index]] + ship->unavailable[index] * 2, x, 0xb0,
                                       ship->iconPalette, 0, 0, ship->icons, ship->iconObjData, 0);
    icon->param        = gFacilityIconXTable[gShipScreen->types[index]] + gShipScreen->unavailable[index] * 2;
}
