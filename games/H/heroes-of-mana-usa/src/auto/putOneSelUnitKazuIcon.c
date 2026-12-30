/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct ShipKazuView {
    u8 unk_0[0x18];
    s32 iconObjData;
    u8 unk_1C[0x20];
    u8 icons[0x310];
    u8 iconPalette;
    u8 unk_34D[0x1b];
    s32 kazu[16];
    s32 kazuOffset[16];
} ShipKazuView;
u8 *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
extern ShipKazuView *gShipScreen;

static inline s32 PosX(s32 index) {
    s32 count  = gShipScreen->kazu[index];
    s32 offset = gShipScreen->kazuOffset[index];
    return offset * 2 + (count * 3 + 0x50);
}
void putOneSelUnitKazuIcon(s32 listIndex, s32 x) {
    ShipKazuView *ship = gShipScreen;
    u8 *icon = SetStatusIcon(ship->kazu[listIndex] + 0xFF26, PosX(listIndex), x, 0xB0, ship->iconPalette, 0, 0, ship->icons,
                             ship->iconObjData, 0);
    *(u16 *) (icon + 0x72) = PosX(listIndex);
}
