/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetCarisumaSkillInShip(void);
s32 ContinueSameUnitConsider();
void SetNow3Dhata(s32);
void SelectUnitInAreaMap(void);
void PutIconInit(s32, s32);

void MovingGameGo(void) {
    Unit *u;
    s32 found;
    s32 start;
    s32 idx;
    Unit *ub;
    BattleState *g;
    gBattle->uiRebuildRequest = 2;
    SetCarisumaSkillInShip();
    ContinueSameUnitConsider();
    found = 1;
    idx   = gBattle->selectedUnit;
    start = idx;
    for (;;) {
        u = &gUnits[idx];
        if (u->active && u->status != 0 && u->status->dead == 0 && u->selectMode == 1) {
            break;
        }
        gBattle->selectedUnit = idx + 1;
        if (gBattle->selectedUnit >= 0x42) {
            gBattle->selectedUnit = 0;
        }
        idx = gBattle->selectedUnit;
        if (start == idx) {
            gBattle->selectedUnit = 0;
            found                 = 0;
            break;
        }
    }
    if (found == 1) {
        gBattle->selectedNation = gUnits[gBattle->selectedUnit].nation;
        idx                     = gBattle->selectedUnit;
        if (gUnits[idx].isShip == 0 || gBattle->shipSelectDisabled == 0) {
            SetNow3Dhata(idx);
        }
    }
    gBattle->cameraMoveFrames = 0x1e;
    gBattle->eventTimer_u16   = 0;
    gBattle->eventRunning     = 0;
    gBattle->unk_24_9         = 2;
    SelectUnitInAreaMap();
    PutIconInit(gBattle->mapOnBottomScreen != 0, 0);
}
