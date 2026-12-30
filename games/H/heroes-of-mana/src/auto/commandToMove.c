/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

typedef struct {
    u8 unk_0[0xf44];
    void (**callbacks)(void);
} WirelessRequests;
typedef struct {
    u32 kind : 5;
    u32 unk_0_5 : 27;
    u8 settings[0x48];
} VsSettingsPacket;
typedef struct {
    u32 unknown;
    u32 *buffer;
} Message;

extern TrsGameWork gTrsGameWork;
extern u8 gVsSettings[];
extern TrsRequestWork gTrsRequests;

void MIi_CpuCopy16(const void *, void *, u32);
void OS_FreeToHeap(s32, s32, void *);
void Units_RemoveUnit(s32);
void objSetDistanceForOrder(Unit *, s32, s32);
void SetTrsDataForEtc(void *, u32);
void SetActionToATTACK(Unit *);
u8 *GetUnitForAttack(Unit *, u16, s32 *, s32 *, s32, u32);
s32 BuildHouse(Nation *, s32);
s32 RelifeCarisumaOne(Nation *, s32);
s32 MakeUnitOne(Nation *, s32);
void Make2DeleteForCarisuma(u8);
void TrsGodbeastCallToChild(u32, u32);
void trsCommandNeed(void);
void SetTrsObjCommand(s32, s32, u32, s32);
void SetKUNI_paras(void *, u32);
void SetUD_ST_paras(void *, u32);
void changeOcc(s32, Unit *, u8, s32);
void SetUseWaza(Unit *, u8, u16);
void checkUnitKazuInShip(u32);

void commandToMove(Message *msg) {
    u32 *buffer;
    s32 remaining;
    u8 *cursor;
    s32 send    = 0;
    s32 refresh = 0;
    s32 invalid = -1;
    s32 targetCount;
    s32 targetInfo;
    VsSettingsPacket packet;
    u8 command, target, arg, arg2;
    Unit *unit;
    AttackOrder *order;
    UnitStatus *unusedStatus;
    u8 *targets;
    s32 unitNo;

    buffer    = msg->buffer;
    remaining = buffer[0] - 1;
    cursor    = (u8 *) (buffer + 1);
    if (remaining > 0) {
        do {
            command = *cursor++;
            target  = *cursor++;
            arg     = *cursor++;
            arg2    = *cursor++;
            remaining--;
            switch (command) {
                case 8:
                    if (gUnits[target].active && gUnits[target].status != NULL && !gUnits[target].status->dead) {
                        if (gBattle->godBeastNo == 0) {
                            gBattle->godBeastNo   = arg;
                            gBattle->godBeastShip = target;
                            if (gBattle->isMultiplayer && !gBattle->isChild) {
                                TrsGodbeastCallToChild(gBattle->godBeastShip, gBattle->godBeastNo);
                            }
                            if (gBattle->inShip) {
                                gShipScreen->state = 15;
                            }
                            gBattle->unk_4_16        = 0;
                            gBattle->requestedScreen = 25;
                            gBattle->godBeastCalling = 1;
                        }
                    } else {
                        gBattle->godBeastCalling = 0;
                    }
                    break;
                case 7:
                    unit = &gUnits[target];
                    if (unit->active && unit->status != NULL && !unit->status->dead) {
                        SetUseWaza(unit, arg, unit->status->attackIds_arr[arg]);
                        order = unit->attackParam;
                        if (order->mode == 3 && !unit->unk_0_1 && unit->action != 16 && unit->action != 15) {
                            unit->targetNo = unit->unitNo;
                            SetActionToATTACK(unit);
                            break;
                        }
                        if (order == NULL || unit->attackId == 0) {
                            SetUseWaza(unit, 0, unit->status->attackIds_arr[0]);
                            break;
                        } else {
                            targets = GetUnitForAttack(unit, unit->attackId, &targetCount, &targetInfo, 1,
                                                       gGameData->attackParams[unit->attackId].targetMode);
                            if (targetCount == 0) {
                                SetUseWaza(unit, 0, unit->status->attackIds_arr[0]);
                            } else {
                                unit->targetNo = *targets;
                                changeOcc(7, unit, unit->targetNo, 0);
                                if (targets != NULL) {
                                    OS_FreeToHeap(0, invalid, targets);
                                }
                                SetUseWaza(unit, 0, unit->status->attackIds_arr[0]);
                            }
                        }
                    }
                    break;
                case 0:
                    unit = &gUnits[target];
                    if (unit->active && unit->status != NULL && !unit->status->dead) {
                        objSetDistanceForOrder(unit, arg, arg2);
                    }
                    break;
                case 1:
                    MakeUnitOne(&gGameData->nations[target], arg);
                    refresh = 1;
                    break;
                case 2:
                    gGameData->nations[target].facilities[arg].state = 0;
                    SetKUNI_paras(&gGameData->nations[target].facilities[arg], sizeof(FacilitySlot));
                    break;
                case 3: {
                    s32 h;
                    h = arg;
                    if (h >= 8) {
                        h = 8;
                    }
                    gGameData->nations[target].facilities[h].position = arg2;
                    BuildHouse(&gGameData->nations[target], arg);
                } break;
                case 4:
                    RelifeCarisumaOne(&gGameData->nations[target], arg);
                    break;
                case 5:
                    Units_RemoveUnit(target);
                    if (target == gBattle->myNation) {
                        refresh = 1;
                    }
                    break;
                case 9:
                    Make2DeleteForCarisuma(target);
                    if (target == gBattle->myNation) {
                        refresh = 1;
                    }
                    break;
                case 6:
                    unitNo                               = target;
                    gGameData->units[unitNo].unavailable = 1;
                    gGameData->units[unitNo].unitObjNo   = invalid;
                    SetUD_ST_paras((u8 *) &gGameData->units[unitNo] + 4, 4);
                    SetUD_ST_paras(&gGameData->units[unitNo].unitObjNo, 1);
                    break;
                case 10:
                    switch (target) {
                        case 0:
                            gTrsGameWork.unk_4 = arg;
                            send               = 1;
                            break;
                        case 1:
                            gTrsGameWork.unk_5 = arg;
                            send               = 1;
                            break;
                        case 2:
                            gTrsGameWork.unk_6 = arg;
                            send               = 1;
                            break;
                        case 3:
                            gTrsGameWork.unk_E = arg;
                            send               = 1;
                            break;
                        case 4:
                            gTrsGameWork.unk_2E = arg;
                            send                = 1;
                            break;
                        case 5:
                            gTrsGameWork.unk_C = arg;
                            send               = 1;
                            break;
                        case 6:
                            gTrsGameWork.unk_2C = arg;
                            send                = 1;
                            break;
                        case 7:
                            gTrsGameWork.unk_F = arg;
                            send               = 1;
                            break;
                        case 8:
                            gTrsGameWork.unk_2F = arg;
                            send                = 1;
                            break;
                        case 9:
                            gTrsGameWork.unk_10 = arg;
                            send                = 1;
                            break;
                        case 10:
                            gTrsGameWork.unk_30 = arg;
                            send                = 1;
                            break;
                        case 11:
                            gBattle->vsPhase = 6;
                            break;
                        case 14:
                            gBattle->peerReady = 1;
                            break;
                        case 12:
                            if (!gBattle->afterBattleLocked && gBattle->afterBattleCommand == 0) {
                                if (!gBattle->isChild) {
                                    if (gBattle->afterBattleChosen) {
                                        gBattle->afterBattleCommand = gBattle->afterBattleChoice;
                                        SetTrsObjCommand(10, 12, gBattle->afterBattleChoice, 0);
                                        gBattle->closeDelay = 5;
                                        (*(WirelessRequests *) &gTrsRequests).callbacks[6]();
                                        gBattle->vsPhase = 8;
                                    } else {
                                        gBattle->afterBattleChoice  = arg;
                                        gBattle->afterBattleCommand = arg;
                                        SetTrsObjCommand(10, 12, gBattle->afterBattleCommand, 0);
                                        gBattle->closeDelay = 5;
                                        (*(WirelessRequests *) &gTrsRequests).callbacks[6]();
                                    }
                                } else if (gBattle->afterBattleChosen) {
                                    gBattle->vsPhase            = 7;
                                    gBattle->afterBattleCommand = arg;
                                    SetTrsObjCommand(10, 12, gBattle->afterBattleCommand, 0);
                                    gBattle->closeDelay = 5;
                                    (*(WirelessRequests *) &gTrsRequests).callbacks[7]();
                                } else {
                                    gBattle->afterBattleCommand = arg;
                                    SetTrsObjCommand(10, 12, gBattle->afterBattleCommand, 0);
                                    gBattle->closeDelay = 5;
                                    (*(WirelessRequests *) &gTrsRequests).callbacks[7]();
                                }
                            }
                            break;
                        case 13:
                            if (gBattle->isChild) {
                                gBattle->vsResult = arg;
                                gBattle->unk_4_16 = 0;
                            }
                            break;
                    }
                    break;
            }
        } while (remaining > 0);
    }
    if (refresh == 1) {
        checkUnitKazuInShip(gBattle->myNation);
    }
    if (send == 1 && !gBattle->isChild) {
        packet.kind = 9;
        MIi_CpuCopy16(gVsSettings, packet.settings, 0x48);
        SetTrsDataForEtc(&packet, 0x4c);
        (*(WirelessRequests *) &gTrsRequests).callbacks[3]();
    }
    if (msg->buffer != NULL) {
        OS_FreeToHeap(0, -1, msg->buffer);
        msg->buffer = NULL;
    }
    msg->buffer = NULL;
    trsCommandNeed();
}
