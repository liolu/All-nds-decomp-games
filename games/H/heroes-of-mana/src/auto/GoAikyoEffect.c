/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

s32 AikyoEffect_IsBlocking(u32);
void *OS_AllocFromHeap(u32, s32, s32);
void deleteHataIcon(void);
s32 AikyoEffect_StartAt(u32, u32, u32, void *, s32, s32, s32);
s32 AikyoEffect_Start(u32, u32, u32, void *);
void AikyoEffect_SetLoop(s32, u32, s32);
void OS_FreeToHeap(u32, s32, void *);
void BGM_Change(s32);
void ResetUnitSelect(void);
void FadeInScreen(s32);
void PutIconInit(s32, s32);
void SetDamageAfterEffectWithAttackID(s32, u32, u32, void *, s32, s32);
void SetDamageAfterEffect(s32, u32, u32, void *, s32);

void GoAikyoEffect(void) {
    EffectRequest *request;
    EffectRequest **link;
    s32 finished;
    s32 wasStopped;
    s32 *targets;
    s32 k;
    Unit *unit;

    if (gBattle->effectUpdateBusy == 0) {
        wasStopped                = gBattle->gameTimeStopped;
        gBattle->gameTimeStopped  = 1;
        gBattle->effectUpdateBusy = 1;
        request                   = gBattle->effectQueue;
        link                      = &gBattle->effectQueue;
        for (; request != 0; request = *link) {
            finished = 0;
            if (gBattle->godBeastCalling != 0 && (request->actionNo < 0xBC || request->actionNo > 0xC2)) {
                link = &request->next;
                continue;
            }
            if (AikyoEffect_IsBlocking(request->effectNo) == 1) {
                if (gBattle->inShip != 0) {
                    gShipScreen->state = 0xF;
                    break;
                }
                if (gBattle->enteringShip != 0) {
                    break;
                }
                finished = 1;
                if (gBattle->cameraUnit != 0) {
                    gBattle->cameraUnit       = 0;
                    gBattle->cameraMoveFrames = 0;
                    if (gBattle->inputMode == 2 || gBattle->uiRebuildRequest == 3) {
                        gBattle->uiRebuildRequest = 2;
                    }
                }
            }
            if (request->effectKey == 0) {
                if (request->targetCount != 0) {
                    targets = OS_AllocFromHeap(0, -1, request->targetCount * 4);
                    for (k = 0; k < request->targetCount; k++) {
                        targets[k] = request->targets[k];
                    }
                } else {
                    targets = 0;
                }
                if (request->unitNo < 0x42) {
                    unit = &gUnits[request->unitNo];
                    if (unit->active != 0 && unit->status != 0 && unit->status->dead == 0 && unit->isShip == 0) {
                        unit->unk_0_2 = 1;
                    }
                }
                if (finished == 1 && request->actionNo >= 0xBC && request->actionNo <= 0xC2) {
                    deleteHataIcon();
                }
                if (request->hasPosition != 0) {
                    request->effectKey = AikyoEffect_StartAt(request->effectNo, request->unitNo, request->targetCount, targets,
                                                             request->x, request->y, request->z);
                } else {
                    request->effectKey = AikyoEffect_Start(request->effectNo, request->unitNo, request->targetCount, targets);
                }
                if (finished == 0) {
                    if (request->effectKey == -1) {
                        finished = 1;
                    } else if (request->loop != 0) {
                        AikyoEffect_SetLoop(request->effectKey, request->loop, request->loopArg);
                    }
                }
                if (targets != 0) {
                    OS_FreeToHeap(0, -1, targets);
                }
                if (finished == 1) {
                    if (gBattle->savedBgm != 0) {
                        BGM_Change(gBattle->savedBgm);
                        gBattle->savedBgm = 0;
                    }
                    if (request->actionNo >= 0xBC && request->actionNo <= 0xC2) {
                        gBattle->godBeastCalling = 0;
                        ResetUnitSelect();
                        FadeInScreen(2);
                        gBattle->touchMode = 0;
                        PutIconInit(gBattle->mapOnBottomScreen != 0 ? 1 : 0, 0);
                        gBattle->uiRebuildRequest = 2;
                        gBattle->godBeastNo       = 0;
                    }
                    if (request->actionNo != 0) {
                        if (request->hasAttackId != 0) {
                            SetDamageAfterEffectWithAttackID(request->actionNo, request->unitNo, request->targetCount,
                                                             request->targets, 1, request->attackId);
                        } else {
                            SetDamageAfterEffect(request->actionNo, request->unitNo, request->targetCount, request->targets,
                                                 1);
                        }
                    }
                    if (request->targets != 0) {
                        OS_FreeToHeap(0, -1, request->targets);
                        request->targets = 0;
                    }
                    *link = request->next;
                    if (request != 0) {
                        OS_FreeToHeap(0, -1, request);
                    }
                    break;
                }
            }
            link = &(*link)->next;
        }
        gBattle->gameTimeStopped  = wasStopped;
        gBattle->effectUpdateBusy = 0;
    }
}
