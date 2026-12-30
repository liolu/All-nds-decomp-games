/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern DisplayWork *gDisplay;
s32 GetAreaMapIcon(Unit *);
s32 GetUsePalNoAob2data(s32, s32);
void TensouICON_pallet_B(s32, s32);
void SelectUnitInAreaMap(void) {
    s32 i;
    Unit *e;
    e = gUnits;
    if (gBattle->eventRunning == 0) {
        for (i = 0; i < 0x42; i++, e++) {
            if (e->active != 0 && e->areaMapIcon != 0 && e->selectMode == 1) {
                if (e->isShip != 0) {
                    e->areaMapIcon->palette = gDisplay->areaIconPalette + 3;
                    e->areaMapIcon->iconFlags |= 0x40;
                    TensouICON_pallet_B(GetUsePalNoAob2data(gBattle->iconObjData3, GetAreaMapIcon(e)), 3);
                } else if (e->isEnemy != 0) {
                    e->areaMapIcon->palette = gDisplay->areaIconPalette + 1;
                } else if (e->nation & 2) {
                    e->areaMapIcon->palette = gDisplay->areaIconPalette + 2;
                } else {
                    e->areaMapIcon->palette = gDisplay->areaIconPalette;
                }
                e->areaMapIcon->iconFlags |= 0x40;
            }
        }
    }
}
