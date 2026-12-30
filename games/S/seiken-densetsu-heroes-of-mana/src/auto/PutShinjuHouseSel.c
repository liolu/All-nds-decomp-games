/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

void DeleteShinjuHouseSel(void);
void PutDeleteWinInShip(void);
void PutHelpInShip(s32, s32);
void PutShisetuUnitName(s32, s32);
ShipIconSprite *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);

void PutShinjuHouseSel(void) {
    ShipIconSprite *r;
    u32 t;
    DeleteShinjuHouseSel();
    gShipScreen->godHouseShown = 1;
    r = SetStatusIcon(0xFF68, 0x3D, 0xD8, 0x80, gShipScreen->iconPalette, 1, 0, &gShipScreen->icons, gShipScreen->iconObjData,
                      0);
    r->unk_72 = 0x3D;
    t         = gGameData->nations[gShipScreen->nation].facilities[8].godBeastType;
    PutShisetuUnitName(9, t + 8);
    PutDeleteWinInShip();
    PutHelpInShip(0xA, t + 8);
}
