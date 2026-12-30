/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetCameraObject(Unit *, s32);
void Sys_LoadOverlayByIndex(s32);
void InShipRoutine(u32);
void Sys_UnloadOverlayByIndex(s32);
void SetTrsObjCommand(s32, s32, s32, s32);
void TrsGodbeastCallToChild(s32, s32);

s32 IntoShipInner(void) {
    u32 idx;
    Unit *o;
    BattleState *g;
    UnitStatus *unit;
    u32 mode;

    gBattle->enteringShip = 1;
    idx                   = gBattle->selectedUnit;
    if (idx < 0x42) {
        o = &gUnits[idx];
        if (o->active) {
            SetCameraObject(o, 1);
            gBattle->cameraTargetX = gBattle->cameraDestX;
            gBattle->cameraTargetY = gBattle->cameraDestY;
            gBattle->cameraTargetZ = gBattle->cameraDestZ;
        }
    }
    if (gBattle->godBeastNo == 0) {
        Sys_LoadOverlayByIndex(0x14);
        InShipRoutine(gBattle->myNation);
        Sys_UnloadOverlayByIndex(0x14);
    }
    g = gBattle;
    if (g->requestedScreen == 0x19) {
        return 0;
    }
    idx = g->selectedUnit;
    o   = &gUnits[idx];
    if (o->active && o->isShip && (unit = gUnitStatusPtrs[idx].status) != NULL && !unit->dead && (mode = g->godBeastNo) != 0) {
        if (g->isMultiplayer && g->isChild) {
            SetTrsObjCommand(8, idx, mode, 0);
            gBattle->godBeastNo = 0;
        } else {
            if (g->isMultiplayer && !gBattle->isChild) {
                TrsGodbeastCallToChild(idx, mode);
            }
            gBattle->godBeastShip = gBattle->selectedUnit;
            return 1;
        }
    }
    return 0;
}
