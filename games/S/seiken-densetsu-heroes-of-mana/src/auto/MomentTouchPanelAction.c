/* compiler: 2.0/sp1p5 -flag no-opt_propagation -profile */
#include "game_state.h"
#include "m2c.h"

s32 AreaAZtoObjAZ();
s32 AreaMapScreenXYtoAreaXY();
s32 CallOtherPersonProgramOnStandAlone();
s32 ChangeSelObjIcon();
s32 CheckTouchMesFrame();
s32 ChgIconButton();
s32 DeleteUnitStatusParam();
void *GetAooBySelectLittleNo();
void *GetAooByUnitno();
void *GetShipAooSt();
s32 KeepTouchPanelAction();
s32 PutK_UNITstatus();
s32 ResetUnitSelect();
void Ring_SoundEffect(s32);
s32 SearchAXAZnowTouch();
void *SearchXYforObj();
s32 SelectOneRace();
s32 SelectUnitInAreaMap();
s32 SetCameraObject();
s32 SetNow3Dhata();
s32 changeAreaCenterPos();
s32 changeToModeOfGetSomeUNIT();
s32 getComIcon();
u16 getComIconRect(void *p, s32 x, s32 y, u32 lo, u32 hi);
extern DisplayWork *gDisplay;

s32 MomentTouchPanelAction(void) {
    s32 tileX;
    s32 tileZ;
    s32 touchX2;
    s32 touchY2;
    s32 mesState;
    s32 iconNo;
    s32 tmp;
    s32 rotation;
    s32 frameHit;
    s32 comNo;
    u32 isEnemy;
    u32 selIndex;
    u32 statusBit;
    u32 selIndex2;
    u32 selCheck;
    UnitStatus *status2;
    void *order2;
    Unit *unit;
    void *order;
    Unit *cursorUnit;
    Unit *selUnit;
    Unit *ship;
    Unit *touched;
    void *tmp2;
    void *tmp3;
    void *target;
    void *tmp4;
    void *tmp5;
    void *tmp6;
    void *tmp7;

    if (getComIconRect(gBattle->icons, gDisplay->touchX, gDisplay->touchY, 0xFFB7, 0xFFB7) == 0xFFB7) {
        gBattle->touchMode      = 3;
        gBattle->selectedChoice = 1;
        ChgIconButton(0xFFB7, 0x2F);
        return 0;
    } else if (getComIconRect(gBattle->icons, gDisplay->touchX, gDisplay->touchY, 0xFFB6, 0xFFB6) == 0xFFB6) {
        gBattle->touchMode      = 4;
        gBattle->selectedChoice = 1;
        ChgIconButton(0xFFB6, 0x2D);
        return 0;
    } else {
        comNo = getComIcon(gBattle->icons, gDisplay->touchX, gDisplay->touchY);
        if (gBattle->touchMode == 2) {
            KeepTouchPanelAction();
            return 0;
        }
        iconNo = getComIconRect(gBattle->icons, gDisplay->touchX, gDisplay->touchY, 0xFFB2, 0xFFB2);
        if (iconNo == 0xFFB2) {
            comNo = iconNo;
        }
        switch (comNo) {
            case 0xFFB1:
            case 0xFFB2:
                cursorUnit = GetAooByUnitno(gComIconHit.cur->param);
                if (cursorUnit == NULL) {
                    break;
                }
                {
                    ResetUnitSelect();
                    Ring_SoundEffect(0x69);
                    gBattle->bits_10           = (gBattle->bits_10 & ~0x03FC0000) | ((u32) (cursorUnit->unitNo << 0x18) >> 6);
                    gBattle->selectedNation_s8 = (s8) (GET_BITS(((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_8, 23, 4));
                    ((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_C =
                        ((((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_C & ~0x30000) | 0x30000);
                    SetCameraObject(&gUnits[gBattle->selectedUnit], 1);
                    gDisplay->touchLocked_s16 = 1;
                    gBattle->tutorialTouched  = 1;
                    if (comNo == 0xFFB2) {
                        selIndex = gBattle->selectedUnit;
                        if ((GET_BITS(((Unit *) (&gUnits[selIndex]))->bits_2C, 1, 1) == 0) ||
                            (statusBit = (u32) (gUnitStatusPtrs[selIndex].status->bits_4 * 2) >> 0x1F, (statusBit != 0))) {
                            gBattle->inputMode = 1;
                            ResetUnitSelect();
                            DeleteUnitStatusParam();
                        } else {
                            PutK_UNITstatus(0, statusBit);
                            gBattle->inputMode = 2;
                        }
                        gBattle->uiRebuildRequest = 1;
                    } else {
                        selIndex2 = gBattle->selectedUnit;
                        selCheck  = selIndex2 * 0x11;
                        if ((GET_BITS(((Unit *) (&gUnits[selIndex2]))->bits_2C, 1, 1) == 0) ||
                            (selCheck = (u32) (gUnitStatusPtrs[selIndex2].status->bits_4 * 2) >> 0x1F, (selCheck != 0))) {
                            ResetUnitSelect();
                            DeleteUnitStatusParam();
                            gDisplay->touchLocked_s16 = 0;
                            gBattle->uiRebuildRequest = 2;
                            gBattle->touchMode        = 5;
                        } else {
                            gBattle->uiRebuildRequest = 3;
                            gDisplay->touchLocked_s16 = 0;
                            gBattle->touchMode        = 5;
                        }
                    }
                    break;
                    case 0xFFA4:                    /* switch 1 */
                        ResetUnitSelect();
                        Ring_SoundEffect(0x69);
                        SelectOneRace(gComIconHit.cur->param);
                        unit = GetAooBySelectLittleNo();
                        if (unit != NULL) {
                            gBattle->bits_10 = (gBattle->bits_10 & ~0x03FC0000) | ((u32) (unit->unitNo << 0x18) >> 6);
                            gBattle->selectedNation_s8 =
                                (s8) (GET_BITS(((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_8, 23, 4));
                            ((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_C =
                                ((((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_C & ~0x30000) | 0x30000);
                            gComIconHit.cur->unk_3E_7 = 0;
                            SetNow3Dhata(gBattle->selectedUnit);
                            SelectUnitInAreaMap();
                            gDisplay->touchLocked_s16 = 1;
                            gBattle->tutorialTouched  = 1;
                            gBattle->uiRebuildRequest = 2;
                            gDisplay->touchLocked_s16 = 0;
                            gBattle->touchMode        = 6;
                        }
                        break;
                    case 0xFFA2:                    /* switch 1 */
                        Ring_SoundEffect(0x66);
                        order = (void *) gBattle->flagIcon;
                        if ((order != NULL) && (GET_BITS(M2C_FIELD(order, s32 *, 0xC), 5, 5) != 0xA)) {
                            gBattle->touchMode = 1;
                        }
                        break;
                    case 0xFFA3:                    /* switch 1 */
                        Ring_SoundEffect(0x68);
                        gBattle->uiRebuildRequest = 1;
                        gDisplay->touchLocked_s16 = 1;
                        gBattle->tutorialTouched  = 1;
                        break;
                    case 0xFFBB:                             /* switch 2 */
                        gDisplay->touchLocked_s16 = 1;
                        gBattle->tutorialTouched  = 1;
                        ResetUnitSelect();
                        break;
                    case 0xFFB4:                             /* switch 2 */
                        gBattle->bits_20 |= 0x4000;
                        Ring_SoundEffect(0x66);
                        gDisplay->touchLocked_s16 = 1;
                        ResetUnitSelect();
                        DeleteUnitStatusParam();
                        changeToModeOfGetSomeUNIT();
                        SelectUnitInAreaMap();
                        ChangeSelObjIcon();
                        selUnit = GetAooBySelectLittleNo();
                        if (selUnit != NULL) {
                            Ring_SoundEffect(0x69);
                            gBattle->bits_10 = (gBattle->bits_10 & ~0x03FC0000) | ((u32) (selUnit->unitNo << 0x18) >> 6);
                            gBattle->selectedNation_s8 =
                                (s8) (GET_BITS(((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_8, 23, 4));
                            ((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_C =
                                ((((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_C & ~0x30000) | 0x30000);
                            SetNow3Dhata(gBattle->selectedUnit);
                            gDisplay->touchLocked_s16 = 1;
                        }
                        break;
                    case 0xFFB5:                             /* switch 2 */
                        if (gBattle->yawFrames == 0) {
                            gBattle->yawTarget = gBattle->cameraYaw - 0x12C;
                            rotation           = gBattle->yawTarget;
                            if (rotation < 0) {
                                gBattle->yawTarget = rotation + 0x4B0;
                            }
                            gBattle->yawFrames        = 0x20;
                            gDisplay->touchLocked_s16 = 1;
                        }
                        break;
                    case 0xFFB3:                             /* switch 2 */
                        gDisplay->touchLocked_s16 = 1;
                        if (gBattle->yawFrames == 0) {
                            gBattle->tutorialTouched = 1;
                            ship                     = GetShipAooSt(gBattle->myNation);
                            if (ship != NULL) {
                                ResetUnitSelect();
                                Ring_SoundEffect(0x69);
                                gBattle->bits_10 = (gBattle->bits_10 & ~0x03FC0000) | ((u32) (ship->unitNo << 0x18) >> 6);
                                gBattle->selectedNation_s8 = (s8) (gBattle->myNation);
                                ((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_C =
                                    ((((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_C & ~0x30000) | 0x30000);
                                if (ship->anchorState == 2) {
                                    CallOtherPersonProgramOnStandAlone(3, gBattle->fadedInScreens, 1);
                                    if (gBattle->cameraUnit != 0) {
                                        gBattle->bits_10 =
                                            (gBattle->bits_10 & ~0x03FC0000) | ((u32) (ship->unitNo << 0x18) >> 6);
                                        gBattle->selectedNation_s8 = (s8) (gBattle->myNation);
                                        ((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_C =
                                            ((((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_C & ~0x30000) | 0x30000);
                                        gBattle->uiRebuildRequest = 3;
                                    }
                                } else {
                                    gBattle->uiRebuildRequest = 3;
                                }
                            }
                        }
                        break;
                    case 0xFFFF:
                    default:
                        if (gBattle->mapOnBottomScreen != 0) {
                            mesState = 1;
                        } else {
                            mesState = 0;
                        }
                        frameHit = CheckTouchMesFrame(mesState, (u16) gDisplay->touchX, (u16) gDisplay->touchY);
                        if (gBattle->mapOnBottomScreen != 0) {
                            touchX2 = (u16) gDisplay->touchX;
                            touchY2 = (u16) gDisplay->touchY;
                            AreaMapScreenXYtoAreaXY(&touchX2, &touchY2);
                            changeAreaCenterPos(touchX2, touchY2);
                            gBattle->cameraUnit = 0;
                            Ring_SoundEffect(0x65);
                        } else {
                            touched = SearchXYforObj((u16) gDisplay->touchX, (u16) gDisplay->touchY);
                            if ((touched != NULL) && (frameHit != 1)) {
                                if ((((void *) gBattle->flagIcon) != NULL) &&
                                    (((u32) (touched->nation) >= 4U) || (touched->isMine == 0))) {
                                    Ring_SoundEffect(0x66);
                                    gBattle->touchMode   = 1;
                                    gBattle->touchCellX  = (s16) touched->cellX;
                                    gBattle->cursorX     = (s16) gBattle->touchCellX;
                                    gBattle->touchCellY  = (s16) touched->cellY;
                                    gBattle->cursorY     = (s16) gBattle->touchCellY;
                                    gBattle->cursorColor = 0x7FE0;
                                    tileX                = gBattle->touchCellX;
                                    tileZ                = gBattle->touchCellY;
                                    gBattle->flagPosX    = touched->posX;
                                    gBattle->flagPosZ    = touched->posZ;
                                    gBattle->flagPosY    = touched->posY;
                                } else {
                                    goto block_75;
                                }
                            } else {
                            block_75:
                                if ((touched != NULL) && (frameHit != 1) &&
                                    (status2 = ((void *) touched->status), (status2 != NULL))) {
                                    if (((u32) (status2->bits_4 * 2) >> 0x1F) == 0) {
                                        gBattle->tutorialTouched = 1;
                                        Ring_SoundEffect(0x69);
                                        target  = &gUnits[touched->unitNo];
                                        isEnemy = GET_BITS(((Unit *) target)->bits_2C, 1, 1);
                                        if (isEnemy != 0) {
                                            ResetUnitSelect();
                                            gBattle->bits_10 =
                                                (gBattle->bits_10 & ~0x03FC0000) | ((u32) (touched->unitNo << 0x18) >> 6);
                                            gBattle->selectedNation_s8 =
                                                (s8) (GET_BITS(((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_8, 23, 4));
                                            ((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_C =
                                                ((((Unit *) (&gUnits[gBattle->selectedUnit]))->bits_C & ~0x30000) | 0x30000);
                                            gBattle->cam              = 1;
                                            gBattle->uiRebuildRequest = 3;
                                        } else {
                                            ((Unit *) target)->bits_C = ((((Unit *) target)->bits_C & ~0x30000) | 0x30000);
                                        }
                                        gDisplay->touchLocked_s16 = 1;
                                    } else {
                                        goto block_85;
                                    }
                                } else {
                                block_85:
                                    order2 = (void *) gBattle->flagIcon;
                                    if ((order2 != NULL) && (GET_BITS(M2C_FIELD(order2, s32 *, 0xC), 5, 5) != 0xA)) {
                                        if (SearchAXAZnowTouch((u16) gDisplay->touchX, (u16) gDisplay->touchY) == 1) {
                                            Ring_SoundEffect(0x66);
                                            gBattle->touchMode   = 1;
                                            gBattle->cursorX     = (s16) gBattle->touchCellX;
                                            gBattle->cursorY     = (s16) gBattle->touchCellY;
                                            gBattle->cursorColor = 0x7FE0;
                                            tileX                = gBattle->touchCellX;
                                            tileZ                = gBattle->touchCellY;
                                            AreaAZtoObjAZ(&tileX, &tileZ);
                                            gBattle->flagPosX = tileX;
                                            gBattle->flagPosZ = tileZ;
                                            gBattle->flagPosY = gBattle->touchHeight * 0x28;
                                        } else {
                                            Ring_SoundEffect(0x66);
                                        }
                                    } else {
                                        Ring_SoundEffect(0x65);
                                        gBattle->cursorType = 0;
                                        if ((gBattle->godBeastCalling == 0) && (gBattle->inputMode != 1)) {
                                            gBattle->uiRebuildRequest = 2;
                                        }
                                    }
                                }
                            }
                        }
                }
                return 0;
        }
    }
    return 0;
}
