/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void Status2Normal(Unit *);
void PutStatusGra(Unit *);
s32 IsThereMagicIcom(void);
void DeleteMagicIcom(void);
void deleteHataIcon(void);

void SetUnitStatus(Unit *unit, s32 condition) {
    if (unit->status != NULL && unit->status->dead == 0 && unit->isShip == 0) {
        Status2Normal(unit);
        unit->status->condition      = condition;
        unit->status->conditionTimer = gGameData->conditions->entries[condition].duration;
        if (unit->status->conditionTimer == 0) {
            unit->status->condition = 0;
            return;
        }
        unit->status->conditionTimer = gGameData->conditions->entries[condition].duration * 60;
        PutStatusGra(unit);
        if (gGameData->conditions->entries[unit->status->condition].cannotAct != 0) {
            if (gBattle->inputMode == 2 && unit->unitNo == gBattle->selectedUnit) {
                if (IsThereMagicIcom() == 1) {
                    DeleteMagicIcom();
                }
            }
            if (unit->selectMode == 1 && unit->unitNo == gBattle->selectedUnit) {
                deleteHataIcon();
                gBattle->uiRebuildRequest = 2;
            }
        }
    }
}
