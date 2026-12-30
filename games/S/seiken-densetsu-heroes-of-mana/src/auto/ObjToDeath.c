/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

extern void (*sDeathCheckFuncs[])(Unit *);
extern DisplayWork *gDisplay;

void changeAnimationObj(Unit *, s32, s32);
s32 GetHighPlace(s32, s32);
void SetShipXYZandRot(Unit *);
void MemoPersonFlag(s32, s32);
void ResetUnitSelect(void);
void DeleteUnitStatusParam(void);
void CameraPosToObj(Unit *);
void deleteShipIcon(void);
void DeleteWin_HookTakeOff(void);
void deleteComObjByComno(void *, s32);
void PutNikoCyanIcon(void);
void DeleteUnitRaceIcon(void);
void PutUnitRaceIcon(void);
s32 GetSelectKazu(void);
s32 getOneSelUnit(void);
void SetNow3Dhata(s32);

void ObjToDeath(Unit *obj, s32 arg) {
    s32 n;
    u32 k;

    s32 idx;
    s32 v;
    void (*fn)(Unit *);
    s32 cnt;

    if (obj->status->dead) {
        return;
    }
    if (obj->status != NULL) {
        obj->status->dead = 1;
    }
    obj->action  = 7;
    obj->turning = 0;
    changeAnimationObj(obj, 9, obj->dir);
    obj->animOnce = 1;
    if (obj->isShip && obj->nation == gBattle->myNation && gBattle->inShip) {
        gShipScreen->state = 1;
    }
    if (obj->isShip) {
        if (obj->fixedHeight) {
            obj->posY        = (0x28 << *((s32 *) gBattle->terrainModel)) * GetHighPlace(obj->cellX, obj->cellY);
            obj->height      = gMapHeightTable[gBattle->mapNo_u16].shipHeight - obj->posY;
            obj->fixedHeight = 0;
            SetShipXYZandRot(obj);
        }
        obj->heightMoving = 1;
        obj->heightTarget = 0;
        obj->heightFrames = 60;
    }
    if ((obj->nation & 1) == (gBattle->myNation & 1)) {
        n = 0;
        if (obj->param != NULL && obj->param->type == 5) {
            n += 3;
        }
        if (obj->nation != gBattle->myNation) {
            n += 5;
        }
        if (n == 0) {
            n = 1;
        }
        gGameData->result->lossPoints += n;
        if (gGameData->result->lossPoints > 999) {
            gGameData->result->lossPoints = 999;
        }
    } else if ((obj->nation & 1) == ((gBattle->myNation ^ 1) & 1)) {
        if (obj->isShip) {
            gGameData->result->enemyShipDestroyed = 1;
            gGameData->result->killPoints += 10;
        } else if (obj->param != NULL && obj->param->type == 5) {
            gGameData->result->enemyHeroDefeated = 1;
            gGameData->result->killPoints += 3;
        } else {
            gGameData->result->killPoints += 1;
        }
        if (gGameData->result->killPoints > 999) {
            gGameData->result->killPoints = 999;
        }
        if (obj->status != NULL) {
            MemoPersonFlag(obj->status->unitId, 0);
        }
    }
    k = obj->nation;
    if (k < 4 && obj->status != NULL && (idx = obj->status->unitId) < 0xf0) {
        if ((k & 1) == (gBattle->myNation & 1)) {
            v = gGameData->save->unitRecords_arr[idx].lostCount + 1;
            if (v < 1000) {
                gGameData->save->unitRecords_arr[idx].lostCount = v;
            }
        } else if (obj->isEnemy) {
            v = gGameData->save->unitRecords_arr[idx].killCount + 1;
            if (v < 1000) {
                gGameData->save->unitRecords_arr[idx].killCount = v;
            }
        }
    }
    if (gBattle->deathCheckNo_u16 != 0 && (fn = sDeathCheckFuncs[gBattle->deathCheckNo_u16]) != NULL) {
        fn(obj);
    }
    if (gBattle->selectedUnit == obj->unitNo && gBattle->inputMode == 2) {
        gBattle->routeUnit    = -1;
        gBattle->selectedUnit = 0;
        ResetUnitSelect();
        DeleteUnitStatusParam();
        gBattle->uiRebuildRequest = 2;
    } else if (obj->isMine) {
        if (obj->isShip) {
            CameraPosToObj(obj);
            gBattle->cameraUnit       = 0;
            gBattle->cameraMoveFrames = 30;
            deleteShipIcon();
            if (gBattle->touchMode == 2) {
                gBattle->touchMode = 0;
                DeleteWin_HookTakeOff();
            }
        } else if (!gBattle->unk_4_16) {
            if (obj->statusIcon != 0) {
                deleteComObjByComno(gBattle->icons_arr, 0xffb1);
                PutNikoCyanIcon();
            } else if (gBattle->showRaceIcons) {
                DeleteUnitRaceIcon();
                PutUnitRaceIcon();
            }
        }
    }
    cnt = GetSelectKazu();
    if (obj->selectMode == 1) {
        if (cnt == 0) {
            gBattle->routeUnit    = -1;
            gBattle->selectedUnit = 0;
            ResetUnitSelect();
            DeleteUnitStatusParam();
            gBattle->uiRebuildRequest = 2;
            gDisplay->touchLocked     = 1;
        } else {
            gBattle->selectedUnit   = getOneSelUnit();
            gBattle->selectedNation = gUnits[gBattle->selectedUnit].nation;
            SetNow3Dhata(gBattle->selectedUnit);
        }
    }
    obj->killerNo  = arg;
    obj->sendState = 0;
}
