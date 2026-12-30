/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 getComIcon(s32, s32, s32);
u16 getComIconRect(s32, s32, s32, u32, u32);
Unit *GetAooByUnitno(s32);
Unit *GetAooBySelectLittleNo(void);
void ResetUnitSelect(void);
void Ring_SoundEffect(s32);
void SetCameraObject(Unit *, s32);
void DeleteUnitStatusParam(void);
void SelectOneRace(s32);
void SetNow3Dhata(s32);
void SelectUnitInAreaMap(void);
void ChgIconButton(s32, s32);
void ChgYesNoButton(s32, s32);
void CloseNowInputScMode(void);
Unit *SearchXYforObj(u16, u16);
s32 SearchAXAZnowTouch(u16, u16);
void SetHataXYfor3D(void);
void setHataPat3D(s32, s32, s32);
void AreaAZtoObjAZ(s32 *, s32 *);
s32 ScrollCheckScreenEdge(void);
void AreaMapScreenXYtoAreaXY(s32 *, s32 *);
void changeAreaCenterPos(s32, s32);

extern DisplayWork *gDisplay;

s32 KeepTouchPanelAction(void) {
    s32 ax;
    s32 az;
    s32 x;
    s32 y;
    Unit *obj;

    switch (gBattle->touchMode) {
        case 5:
            if (getComIcon(gBattle->icons, gDisplay->touchX, gDisplay->touchY) == 0xffb1) {
                obj = GetAooByUnitno(gComIconHit.cur->param);
                if (obj != NULL && obj->unitNo != gBattle->selectedUnit) {
                    ResetUnitSelect();
                    Ring_SoundEffect(0x69);
                    gBattle->selectedUnit                  = obj->unitNo;
                    gBattle->selectedNation                = gUnits[gBattle->selectedUnit].nation;
                    gUnits[gBattle->selectedUnit].unk_C_16 = 3;
                    SetCameraObject(&gUnits[gBattle->selectedUnit], 1);
                    if (gUnits[gBattle->selectedUnit].isMine == 0 ||
                        gUnitStatusPtrs[gBattle->selectedUnit].status->selectDisabled != 0) {
                        ResetUnitSelect();
                        DeleteUnitStatusParam();
                        gBattle->uiRebuildRequest = 2;
                    } else {
                        gBattle->uiRebuildRequest = 3;
                        gBattle->touchMode        = 5;
                    }
                    gDisplay->touchLocked = 0;
                }
            }
            break;
        case 6:
            if (getComIcon(gBattle->icons, gDisplay->touchX, gDisplay->touchY) == 0xffa4) {
                if (gComIconHit.cur->param != gUnitParamPtrs[gBattle->selectedUnit].param->race) {
                    ResetUnitSelect();
                    SelectOneRace(gComIconHit.cur->param);
                    obj = GetAooBySelectLittleNo();
                    if (obj != NULL) {
                        Ring_SoundEffect(0x69);
                        gBattle->selectedUnit                  = obj->unitNo;
                        gBattle->selectedNation                = gUnits[gBattle->selectedUnit].nation;
                        gUnits[gBattle->selectedUnit].unk_C_16 = 3;
                        gComIconHit.cur->unk_3E_7              = 0;
                        SetNow3Dhata(gBattle->selectedUnit);
                        SelectUnitInAreaMap();
                        gDisplay->touchLocked     = 1;
                        gBattle->tutorialTouched  = 1;
                        gBattle->uiRebuildRequest = 2;
                        gDisplay->touchLocked     = 0;
                        gBattle->touchMode        = 6;
                    }
                }
            }
            break;
        case 4:
            if (getComIconRect(gBattle->icons, gDisplay->touchX, gDisplay->touchY, 0xffb6, 0xffb6) == 0xffb6) {
                gBattle->selectedChoice = 1;
                ChgIconButton(0xffb6, 0x2d);
            } else {
                gBattle->selectedChoice = 0;
                ChgIconButton(0xffb6, 0);
            }
            break;
        case 3:
            if (getComIconRect(gBattle->icons, gDisplay->touchX, gDisplay->touchY, 0xffb7, 0xffb7) == 0xffb7) {
                gBattle->selectedChoice = 1;
                ChgIconButton(0xffb7, 0x2f);
            } else {
                gBattle->selectedChoice = 0;
                ChgIconButton(0xffb7, 0);
            }
            break;
        case 2:
            switch (getComIcon(gBattle->icons, gDisplay->touchX, gDisplay->touchY)) {
                case 0xffa9:
                    if (gBattle->selectedChoice != 1) {
                        ChgYesNoButton(0, 0);
                        gBattle->selectedChoice = 1;
                        ChgYesNoButton(1, 1);
                    }
                    break;
                case 0xffaa:
                    if (gBattle->selectedChoice != 2) {
                        ChgYesNoButton(0, 0);
                        gBattle->selectedChoice = 2;
                        ChgYesNoButton(2, 1);
                    }
                    break;
                default:
                    if (gBattle->selectedChoice != 0) {
                        ChgYesNoButton(0, 0);
                        gBattle->selectedChoice = 0;
                    }
                    break;
            }
            break;
        case 1:
            if (gBattle->mapOnBottomScreen == 0) {
                CloseNowInputScMode();
                obj = SearchXYforObj(gDisplay->touchX, gDisplay->touchY);
                if (obj != NULL && (obj->nation >= 4 || obj->isMine == 0)) {
                    gBattle->cursorX     = obj->cellX;
                    gBattle->cursorY     = obj->cellY;
                    gBattle->cursorColor = 0x7fe0;
                    gBattle->flagPosX    = obj->posX;
                    gBattle->flagPosZ    = obj->posZ;
                    gBattle->flagPosY    = obj->posY;
                    SetHataXYfor3D();
                    setHataPat3D(gBattle->selectedUnit, obj->posX, obj->posZ);
                } else if (SearchAXAZnowTouch(gDisplay->touchX, gDisplay->touchY) == 1 &&
                           gUnits[gBattle->selectedUnit].isMine != 0) {
                    gBattle->cursorX     = gBattle->touchCellX;
                    gBattle->cursorY     = gBattle->touchCellY;
                    gBattle->cursorColor = 0x7fe0;
                    ax                   = gBattle->cursorX;
                    az                   = gBattle->cursorY;
                    AreaAZtoObjAZ(&ax, &az);
                    gBattle->flagPosX = ax;
                    gBattle->flagPosZ = az;
                    gBattle->flagPosY = gBattle->touchHeight * 0x28;
                    SetHataXYfor3D();
                    setHataPat3D(gBattle->selectedUnit, ax, az);
                }
            }
            if (ScrollCheckScreenEdge() == 1) {
                return 1;
            }
            break;
        default:
            if (gBattle->mapOnBottomScreen != 0) {
                x = (u16) gDisplay->touchX;
                y = (u16) gDisplay->touchY;
                AreaMapScreenXYtoAreaXY(&x, &y);
                changeAreaCenterPos(x, y);
                gBattle->cameraUnit = 0;
            } else if (ScrollCheckScreenEdge() == 1) {
                return 1;
            }
            break;
    }
    return 0;
}
