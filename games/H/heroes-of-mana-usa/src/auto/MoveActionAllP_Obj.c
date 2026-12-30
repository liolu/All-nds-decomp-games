/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void ClearRecoverHpSw(void);
void MoveActionsObj(Unit *);
void ClearCarisumaMap(void);
void SetCarisumaMapAllObj(void);
void SetCarisumaEffect4Obj(void);
void AutoRecoveryHP(void);
void SetHookRecover(void);
void TrsMoveAction(void);
void GoTrsObjCommand(void);

void MoveActionAllP_Obj(s32 unused) {
    Unit *unit;
    s32 i;

    unit = gUnits;
    if (!gBattle->godBeastCalling) {
        ClearRecoverHpSw();
        i = 0;
        do {
            if (unit->active) {
                MoveActionsObj(unit);
            }
            i += 1;
            unit++;
        } while (i < 0x42);
        ClearCarisumaMap();
        SetCarisumaMapAllObj();
        SetHookRecover();
        SetCarisumaEffect4Obj();
        if ((gBattle->isMultiplayer == 0) || (gBattle->isChild == 0)) {
            AutoRecoveryHP();
        }
        if (gBattle->isMultiplayer != 0) {
            if (gBattle->isChild == 0) {
                TrsMoveAction();
            } else {
                GoTrsObjCommand();
            }
        }
    }
}
