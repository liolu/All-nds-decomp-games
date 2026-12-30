/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u16 count;
    u8 unk_2[0x10E];
} PathCount;

s32 AreaAZtoObjAZ();
s32 CallOtherPersonProgramOnStandAlone();
s32 ChgIconButton();
s32 DeleteWin_HookTakeOff();
s32 DoingScrolWindow();
s32 GetHighPlace();
void *GetShipAooSt();
u8 *GetUnitForAttack();
s32 IsThereSomeChoice();
s32 OS_FreeToHeap();
s32 PutWin_HookTakeOff();
s32 Ring_SoundEffect();
s32 SetActionToATTACK();
s32 SetCameraObject();
s32 SetHataXYfor3D();
s32 SetTrsObjCommand();
s32 SetUseWaza();
s32 changeOcc();
s32 objSetDistanceForOrderForSelObj();
s32 setHataPat3D();
extern DisplayWork *gDisplay;
extern UnitPosEntry gUnitPathPtrs[];
extern PathCount gUnitPathCounts[];

s32 LeaveTouchPanelAction(void) {
    s32 targetCount;
    s32 targetInfo;
    s32 tileX;
    s32 tileZ;
    s32 atkType;
    s32 *jobData;
    s32 tmp;
    s32 tmp2;
    s32 panelBits;
    s32 tmp3;
    s32 tmp4;
    s32 panelFlags;
    s32 tmp5;
    s32 effect;
    s32 tmp6;
    s32 selIndex;
    u16 atkId;
    u32 action;
    u32 lastSelIndex;
    u32 unitIndex;
    u32 isLocked;
    u32 touchMode;
    u32 targetIndex;
    u32 targetIndex2;
    u32 pickIndex;
    u32 pickIndex2;
    u8 *targets;
    u8 targetNo;
    Unit *ship;
    UnitStatus *shipStatus;
    UnitStatus *status2;
    void *tmp7;
    Unit *selUnit;
    Unit *unit;
    Unit *unit2;
    BattleState *battle;

    panelBits = gBattle->bits_10;
    touchMode = GET_BITS(panelBits, 6, 4);
    switch (touchMode) {
        default:
            break;
        case 5:
            gBattle->bits_10 = panelBits & ~0x3C0;
            break;
        case 6:
            gBattle->bits_10 = panelBits & ~0x3C0;
            break;
        case 4:
            if (GET_BITS(gBattle->bits_18, 18, 2) != 0) {
                unitIndex = GET_BITS(panelBits, 18, 8);
                unit      = &gUnits[unitIndex];
                if ((GET_BITS(*(s32 *) &gUnits[unitIndex], 0, 1) != 0) &&
                    (status2 = M2C_FIELD(unit, void **, 0xE8), (status2 != NULL))) {
                    if (status2->dead == 0) {
                        isLocked = (u32) (panelBits * 4) >> 0x1F;
                        if ((isLocked != 0) && (((u32) (panelBits * 8) >> 0x1F) != 0)) {
                            Ring_SoundEffect(0x69, isLocked);
                            SetTrsObjCommand(7, GET_BITS(gBattle->bits_10, 18, 8), 1, 0);
                            goto block_38;
                        }
                        SetUseWaza(unit, 1, unit->status->specialAttackId_u16);
                        jobData = (s32 *) unit->attackParam;
                        if (GET_BITS(*jobData, 3, 4) == 3) {
                            if (unit->unk_0_1 == 0) {
                                action = unit->action;
                                if ((action != 0x10) && (action != 0xF)) {
                                    if (unit->attackWait == 0) {
                                        Ring_SoundEffect(0x69);
                                        unit->targetNo = unit->unitNo;
                                        SetActionToATTACK(unit);
                                        goto block_38;
                                    }
                                    goto block_29;
                                }
                                goto block_29;
                            }
                        }
                    block_29:
                        if ((jobData == NULL) || (atkId = unit->attackId, (atkId == 0))) {
                            Ring_SoundEffect(0x6B);
                            gBattle->bits_14 = ((gBattle->bits_14 & ~0xF8000) | 0x18000);
                            gBattle->bits_10 &= ~0x3C0;
                            SetUseWaza(unit, 0, unit->status->attackIds);
                            break;
                        }
                        atkType = gGameData->attackParams[atkId].targetMode;
                        targets = GetUnitForAttack(unit, atkId, &targetCount, &targetInfo, 1, atkType);
                        if (targetCount == 0) {
                            Ring_SoundEffect(0x6B);
                            gBattle->bits_14 = ((gBattle->bits_14 & ~0xF8000) | 0x18000);
                            gBattle->bits_10 &= ~0x3C0;
                            SetUseWaza(unit, 0, unit->status->attackIds);
                            break;
                        }
                        targetNo       = *targets;
                        unit->targetNo = targetNo;
                        changeOcc(7, unit, targetNo, 0);
                        if (targets != NULL) {
                            OS_FreeToHeap(0, -1, targets);
                        }
                        Ring_SoundEffect(0x69);
                        SetUseWaza(unit, 0, unit->status->attackIds);
                        goto block_38;
                    } else {
                        goto block_38;
                    }
                } else {
                block_38:
                    gBattle->bits_14 = ((gBattle->bits_14 & ~0xF8000) | 0x10000);
                    goto block_39;
                }
            } else {
            block_39:
                gBattle->bits_10 &= ~0x3C0;
            }
            break;
        case 3:
            if (gBattle->yawFrames != 0) {
                panelFlags = gBattle->bits_18;
                if (GET_BITS(panelFlags, 18, 2) != 0) {
                    gBattle->bits_18 = panelFlags & ~0xC0000;
                    ChgIconButton(0xFFB7, 0);
                }
            }
            if (GET_BITS(gBattle->bits_18, 18, 2) != 0) {
                ship = GetShipAooSt(GET_BITS(gBattle->bits_14, 8, 4));
                if (ship != NULL) {
                    if ((ship->active != 0) && (shipStatus = ((void *) ship->status), (shipStatus != NULL))) {
                        if (shipStatus->dead == 0) {
                            Ring_SoundEffect(0x69);
                            gBattle->bits_10 = ((gBattle->bits_10 & ~0x03FC0000) | ((u32) (ship->unitNo << 0x18) >> 6));
                            gBattle->selectedNation_s8 = (s8) (GET_BITS(gBattle->bits_14, 8, 4));
                            if (ship->anchorState == 2) {
                                CallOtherPersonProgramOnStandAlone(3, GET_BITS(gBattle->bits_18, 0, 2), 1);
                            }
                            if (gBattle->cameraUnit != 0) {
                                gBattle->bits_10 = ((gBattle->bits_10 & ~0x03FC0000) | ((u32) (ship->unitNo << 0x18) >> 6));
                                gBattle->selectedNation_s8 = (s8) (GET_BITS(gBattle->bits_14, 8, 4));
                                {
                                    BattleState *g = gBattle;
                                    M2C_FIELD((void *) &gUnits[GET_BITS(g->bits_10, 18, 8)], s32 *, 0xC) =
                                        ((M2C_FIELD((void *) &gUnits[GET_BITS(g->bits_10, 18, 8)], s32 *, 0xC) & ~0x30000) |
                                         0x30000);
                                    g->bits_14 = ((g->bits_14 & ~0xF8000) | 0x18000);
                                }
                            }
                        }
                    }
                }
            }
            gBattle->bits_10 &= ~0x3C0;
            break;
        case 2:
            if (GET_BITS(gBattle->bits_18, 18, 2) != 0) {
                gBattle->bits_20 |= 0x4000;
                DeleteWin_HookTakeOff();
                if (GET_BITS(gBattle->bits_18, 18, 2) == 1) {
                    objSetDistanceForOrderForSelObj(gBattle->cursorX, gBattle->cursorY);
                    if ((gBattle->isMultiplayer != 0) && (gBattle->isChild != 0)) {
                        pickIndex = gBattle->selectedUnit;
                        if ((gBattle->cursorX != gUnitTileX[pickIndex].tile) ||
                            (gBattle->cursorY != gUnitTileZ[pickIndex].tile)) {
                            gBattle->routeUnit = (s8) pickIndex;
                            if (gBattle->unk_784 != 0) {
                                OS_FreeToHeap(0, -1, gBattle->unk_784);
                                gBattle->unk_784 = 0;
                            }
                        } else {
                            gBattle->routeUnit = -1;
                        }
                    } else {
                        targetIndex = GET_BITS(gBattle->bits_10, 18, 8);
                        if ((gUnitPathPtrs[targetIndex].pos != 0) && (gUnitPathCounts[targetIndex].count != 0)) {
                            gBattle->routeUnit = (s8) targetIndex;
                            if (gBattle->unk_784 != 0) {
                                OS_FreeToHeap(0, -1, gBattle->unk_784);
                                gBattle->unk_784 = 0;
                            }
                        } else {
                            gBattle->routeUnit = -1;
                        }
                    }
                } else {
                    unit2  = (void *) &gUnits[GET_BITS(gBattle->bits_10, 18, 8)];
                    effect = unit2->route;
                    if (effect != 0) {
                        if (effect != 0) {
                            OS_FreeToHeap(0, -1, effect);
                            unit2->route = 0;
                        }
                        unit2->route           = 0;
                        unit2->routeLength_s16 = 0;
                    }
                    gBattle->cursorX = (s16) unit2->cellX;
                    gBattle->cursorY = (s16) unit2->cellY;
                    tileX            = gBattle->cursorX;
                    tileZ            = gBattle->cursorY;
                    AreaAZtoObjAZ(&tileX, &tileZ);
                    gBattle->flagPosX = tileX;
                    gBattle->flagPosZ = tileZ;
                    battle            = gBattle;
                    battle->flagPosY =
                        ((0x28 << *(s32 *) battle->terrainModel) * GetHighPlace(battle->cursorX, battle->cursorY));
                    setHataPat3D(GET_BITS(gBattle->bits_10, 18, 8), gBattle->flagPosX, gBattle->flagPosZ);
                }
                Ring_SoundEffect(0x6A);
                gBattle->bits_14          = ((gBattle->bits_14 & ~0xF8000) | 0x10000);
                gDisplay->touchLocked_s16 = 1;
                gBattle->bits_10 &= ~0x3C0;
            }
            break;
        case 1:
            if (gBattle->mapOnBottomScreen == 0) {
                gBattle->bits_20 |= 0x4000;
                setHataPat3D(GET_BITS(gBattle->bits_10, 18, 8), gBattle->flagPosX, gBattle->flagPosZ);
                gBattle->bits_10 &= ~0x3C0;
                gBattle->cursorColor = 0x7C00;
                selIndex             = GET_BITS(gBattle->bits_10, 18, 8);
                if ((gBattle->cursorX != gUnitTileX[selIndex].tile) || (gBattle->cursorY != gUnitTileZ[selIndex].tile) ||
                    (IsThereSomeChoice() == 1)) {
                    selUnit = (void *) &gUnits[GET_BITS(gBattle->bits_10, 18, 8)];
                    if ((((u32) (selUnit->bits_8 * 4) >> 0x1F) != 0) && (selUnit->anchorState == 2)) {
                        if (DoingScrolWindow() == 1) {
                            gBattle->cursorX     = (s16) gUnitTileX[GET_BITS(gBattle->bits_10, 18, 8)].tile;
                            gBattle->cursorY     = (s16) gUnitTileZ[GET_BITS(gBattle->bits_10, 18, 8)].tile;
                            gBattle->cursorColor = 0x7FE0;
                            gBattle->flagPosX    = gUnitPosX[GET_BITS(gBattle->bits_10, 18, 8)].pos;
                            gBattle->flagPosZ    = gUnitPosZ[GET_BITS(gBattle->bits_10, 18, 8)].pos;
                            gBattle->flagPosY    = gUnitPosY[GET_BITS(gBattle->bits_10, 18, 8)].pos;
                            SetHataXYfor3D();
                            lastSelIndex = GET_BITS(gBattle->bits_10, 18, 8);
                            setHataPat3D(lastSelIndex, gUnitPosX[lastSelIndex].pos, gUnitPosZ[lastSelIndex].pos);
                            return 0;
                        } else {
                            PutWin_HookTakeOff(0);
                            gBattle->bits_10 = ((gBattle->bits_10 & ~0x3C0) | 0x80);
                            gBattle->bits_18 &= ~0xC0000;
                            gDisplay->touchLocked_s16 = 1;
                            return 0;
                        }
                    } else {
                        objSetDistanceForOrderForSelObj(gBattle->cursorX, gBattle->cursorY);
                        if ((gBattle->isMultiplayer != 0) && (gBattle->isChild != 0)) {
                            pickIndex2 = gBattle->selectedUnit;
                            if ((gBattle->cursorX != gUnitTileX[pickIndex2].tile) ||
                                (gBattle->cursorY != gUnitTileZ[pickIndex2].tile)) {
                                gBattle->routeUnit = (s8) pickIndex2;
                                if (gBattle->unk_784 != 0) {
                                    OS_FreeToHeap(0, -1, gBattle->unk_784);
                                    gBattle->unk_784 = 0;
                                }
                            } else {
                                gBattle->routeUnit = -1;
                            }
                        } else {
                            targetIndex2 = GET_BITS(gBattle->bits_10, 18, 8);
                            if ((gUnitPathPtrs[targetIndex2].pos != 0) && (gUnitPathCounts[targetIndex2].count != 0)) {
                                gBattle->routeUnit = (s8) targetIndex2;
                                if (gBattle->unk_784 != 0) {
                                    OS_FreeToHeap(0, -1, gBattle->unk_784);
                                    gBattle->unk_784 = 0;
                                }
                            } else {
                                gBattle->routeUnit = -1;
                            }
                        }
                        Ring_SoundEffect(0x6A);
                        gBattle->bits_14          = ((gBattle->bits_14 & ~0xF8000) | 0x10000);
                        gDisplay->touchLocked_s16 = 1;
                        goto block_103;
                    }
                } else {
                    Ring_SoundEffect(0x6A);
                    gBattle->bits_14          = ((gBattle->bits_14 & ~0xF8000) | 0x10000);
                    gDisplay->touchLocked_s16 = 1;
                    goto block_103;
                }
            } else {
                gBattle->bits_20 |= 0x4000;
                SetCameraObject((void *) &gUnits[GET_BITS(gBattle->bits_10, 18, 8)], 1);
                gBattle->bits_14          = ((gBattle->bits_14 & ~0xF8000) | 0x10000);
                gDisplay->touchLocked_s16 = 1;
            block_103:
                gBattle->bits_10 &= ~0x3C0;
            }
            break;
    }
    return 0;
}
