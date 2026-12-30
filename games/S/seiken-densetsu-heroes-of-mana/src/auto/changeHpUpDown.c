/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void ChangeUnitIconOnBengine(void *);
u32 GetNikoCyanIconNo(u16, u32 *);
void redrawUnitConditionHpKazu(u16);

void changeHpUpDown(Unit *unit) {
    u32 v;

    if (unit->isShip) {
        ChangeUnitIconOnBengine(unit);
    }
    if (unit->statusIcon != NULL && GetNikoCyanIconNo(unit->statusNo, &v) != 0) {
        M2C_FIELD(unit->statusIcon, u16 *, 0x2E) = 0;
        M2C_FIELD(unit->statusIcon, u16 *, 0x2A) = v;
        M2C_FIELD(unit->statusIcon, u16 *, 0x36) = 0x8000;
    }
    if (gBattle->inputMode == 2 && unit->unitNo == gBattle->selectedUnit) {
        redrawUnitConditionHpKazu(gUnitStatusPtrs[gBattle->selectedUnit].status->hp);
    }
}
