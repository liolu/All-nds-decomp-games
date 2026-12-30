/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;

s8 GetEmptyObjWork(void);
Unit *GetShipAooSt(s32);
void MIi_CpuClear16(s32, void *, s32);
void OS_FreeToHeap(s32, s32, void *);
void OneMovePartysIconInAreaMapByMapXY(void *);
void SetConsiderFromData(void *, s32, s32, s32);
s32 SetNowDownId_a(s8, s8, s32);
void SetUD_ST_paras(void *, s32);
void UnitConsiderContinue(s8);
u32 *OS_AllocFromHeap(s32, s32, s32);
void setOneAooByUD_ST(s8, s32);

void SortieCheckFromShip(void) {
    UnitStatus *status;
    s32 i;
    u32 *sent;
    Unit *ship;
    s32 objNo;
    s32 wait;
    Unit *unit;
    s32 nation;
    s8 cell;

    sent = OS_AllocFromHeap(0, -1, 0x10);
    MIi_CpuClear16(0, sent, 0x10);
    status = gGameData->units;
    for (i = 0; i < 0x58; i++, status++) {
        if (status->used == 0) {
            continue;
        }
        if (sent[status->nation] == 0 && status->placeState == 3) {
            if (status->levelMaskOrWait != 0) {
                wait = status->levelMaskOrWait - gDisplay->frameStep;
                if (wait <= 0) {
                    status->levelMaskOrWait = 0;
                } else {
                    status->levelMaskOrWait = wait;
                    continue;
                }
            }
            if (gGameData->nations[status->nation].leaderUnitNo == 0xFFFF) {
                continue;
            }
            ship = GetShipAooSt(status->nation);
            if (ship == 0) {
                continue;
            }
            if (ship->anchorState != 2) {
                continue;
            }
            status->unitObjNo = GetEmptyObjWork();
            if (status->unitObjNo == -1) {
                if (sent != 0) {
                    OS_FreeToHeap(0, -1, sent);
                }
                return;
            }
            objNo                   = status->unitObjNo;
            nation                  = status->nation;
            status->placeState      = 0;
            status->unavailable     = 0;
            status->dead            = 0;
            status->selectDisabled  = 0;
            status->staysWhenDead   = 0;
            unit                    = &gUnits[objNo];
            sent[nation]            = 1;
            status->unk_18_arr[0]   = ship->hookX;
            status->x_s8            = status->unk_18_arr[0];
            status->unk_18_arr[1]   = ship->hookY;
            status->y_s8            = status->unk_18_arr[1];
            status->levelMaskOrWait = SetNowDownId_a(status->x_s8, status->y_s8, -1);
            status->considerType    = 0;
            status->orderType       = 0;
            setOneAooByUD_ST(status->unitObjNo, i);
            UnitConsiderContinue(status->unitObjNo);
            SetConsiderFromData(unit, 0, 0, 0);
            unit->action      = 0x10;
            unit->actionTimer = 0;
            unit->forcedMove  = 1;
            unit->posX        = ship->posX;
            unit->posY        = ship->posY + ship->height;
            unit->posZ        = ship->posZ;
            cell              = status->x_s8;
            unit->cellX       = cell;
            unit->prevCellX   = cell;
            unit->startCellX  = cell;
            cell              = status->y_s8;
            unit->cellY       = cell;
            unit->prevCellY   = cell;
            unit->startCellY  = cell;
            OneMovePartysIconInAreaMapByMapXY(unit);
            if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
                status->unk_8_24     = 1;
                status->slotCooldown = 0xA;
                SetUD_ST_paras(status, 0x34);
            }
        } else if (status->unk_8_24 != 0) {
            if (status->slotCooldown == 0) {
                if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
                    SetUD_ST_paras(status, 0x34);
                }
                status->unk_8_24 = 0;
            } else {
                status->slotCooldown -= 1;
            }
        }
    }
    if (sent != 0) {
        OS_FreeToHeap(0, -1, sent);
    }
}
