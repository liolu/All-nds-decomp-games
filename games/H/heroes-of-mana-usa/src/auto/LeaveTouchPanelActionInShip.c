/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

extern u8 gMakeUnitTable[];
extern u8 data_ov109_020ea1ac[];

void Ring_SoundEffect(s32 se);
void PutOffButton(void);
void SetFactoryMakeInWorld(s32 a, s32 b);
void SetUpFactoryData(s32 a, s32 b);
void changeShisetuPosBoard(s32 a);
void SetCarismaUnitRelifeInWorld(s32 a, u32 b);
void PutNowCanMakeUnitKazu(void);
s32 GetShisetuNo(s32 a);
s32 GetNowUnitKazuByUnitType(Nation *m, s32 t);
s32 GetNowUnitKazu(Nation *m);
void DeleteCommonIconInShip(void);
void DeleteSecchiIconGaiaKazuKazu(void);
void DeleteShisetuUnitName(void);
void DeleteHelpInShip(void);
void DeleteIconListWinInShip(void);
void DeleteShisetuIcon(void);
void DeleteDeleteWinInShip(void);
void DeleteCancelButtonInShip(void);
void DeleteUnitStatusInShip(void);
void PutConfirmationInShip(s32 a, s32 b, s32 c);
void SetUnitMakeInWorld(s32 a, s32 b, s32 c);
void PutIconListWinInShip(void);
void PutSelUnitKazuIcon(void);
void DeleteShinjuHouseSel(void);
void VBlankIntrWaitInGame(void);
void SetUpEffectForCreate(s32 a, s32 b, s32 c);
void TrsGodbeastCallToChild(s32 a, s32 b);
void DeleteShisetuInShip(s32 a, s32 b);
void DeleteConfirmationInShip(void);
void PutCommonIconInShip(void);
void PutShisetuIcon(void);
void PutCancelButtonInShip(s32 id);
void PutShisetuUnitName(s32 a, s32 b);
void PutHelpInShip(s32 a, s32 b);
void PutDeleteWinInShip(void);
s32 checkMakeUnitKazuByRace(u32 idx);
s32 checkMakeUnitKazu(void);
void PutListUnitIcon(s32 facility);
void PutListRelifeIcon(void);
void PutShinjuHouseSel(void);

s32 LeaveTouchPanelActionInShip(void) {
    s32 handled;
    s32 facilityNo;
    s32 error;
    s32 facility;
    s32 shownCount;
    u32 scroll;
    s32 maxUnits;
    Nation *nation;

    handled = 0;
    error   = 0;
    switch (gShipScreen->pressedIcon) {
        case 0xff06:
            if (gShipScreen->listScroll != 0) {
                gShipScreen->listScroll -= 1;
                gShipScreen->animState = 3;
                gShipScreen->animTimer = 3;
            }
            Ring_SoundEffect(0x65);
            PutOffButton();
            handled = 1;
            break;
        case 0xff07:
            shownCount = 6;
            if (gShipScreen->state == 0xe) {
                shownCount = 5;
            }
            scroll = gShipScreen->listScroll;
            if (shownCount + scroll < gShipScreen->entryCount_arr[0]) {
                gShipScreen->listScroll = scroll + 1;
                gShipScreen->animState  = 2;
                gShipScreen->animTimer  = 3;
            }
            Ring_SoundEffect(0x65);
            PutOffButton();
            handled = 1;
            break;
        case 0xff65:
            if (gShipScreen->state == 4) {
                Ring_SoundEffect(0x66);
                SetFactoryMakeInWorld(gShipScreen->selectedFacility, gShipScreen->selectedPos - 1);
                SetUpFactoryData(gShipScreen->selectedPos - 1, gShipScreen->selectedFacility);
                changeShisetuPosBoard(handled);
                gShipScreen->selectedFacility = handled;
                gShipScreen->selectedCount    = handled;
            } else if (gShipScreen->state == 0xb) {
                Ring_SoundEffect(0x66);
                SetCarismaUnitRelifeInWorld(gShipScreen->selectedPos - 1,
                                            gShipScreen->entryCount_arr[gShipScreen->selectedListUnit]);
                PutNowCanMakeUnitKazu();
            } else if (gShipScreen->state == 5 || gShipScreen->state == 0xe) {
                facility = GetShisetuNo(gShipScreen->selectedPos - 1);
                if (facility != -1 && gMakeUnitTable[facility] != 0) {
                    nation   = &gGameData->nations[gShipScreen->nation];
                    maxUnits = nation->unitTypeSettings[gMakeUnitTable[facility]].maxUnits;
                    if (maxUnits != 0 && GetNowUnitKazuByUnitType(nation, gMakeUnitTable[facility]) >= maxUnits) {
                        handled = 0x1a;
                    }
                }
                if (handled == 0) {
                    if (GetNowUnitKazu(&gGameData->nations[gShipScreen->nation]) >= 0x19) {
                        handled = 0x19;
                    }
                }
                if (handled != 0) {
                    DeleteCommonIconInShip();
                    DeleteSecchiIconGaiaKazuKazu();
                    DeleteShisetuUnitName();
                    DeleteHelpInShip();
                    DeleteIconListWinInShip();
                    DeleteShisetuIcon();
                    DeleteDeleteWinInShip();
                    DeleteCancelButtonInShip();
                    DeleteUnitStatusInShip();
                    PutOffButton();
                    PutConfirmationInShip(7, handled, 1);
                    gShipScreen->state           = 0xd;
                    handled                      = 1;
                    gShipScreen->pendingFacility = facility + 10;
                    break;
                }
                SetUnitMakeInWorld(gShipScreen->selectedPos - 1, gShipScreen->selectedUnitId, gShipScreen->selectedCount);
                Ring_SoundEffect(0x66);
                PutNowCanMakeUnitKazu();
            }
            DeleteSecchiIconGaiaKazuKazu();
            DeleteShisetuUnitName();
            DeleteHelpInShip();
            DeleteIconListWinInShip();
            DeleteShisetuIcon();
            DeleteDeleteWinInShip();
            DeleteCancelButtonInShip();
            DeleteUnitStatusInShip();
            gShipScreen->state = 0;
            PutOffButton();
            handled = 1;
            break;
        case 0xff0a:
        case 0xff0b:
        case 0xff0c:
        case 0xff0d:
        case 0xff0e:
        case 0xff0f:
        case 0xff10:
        case 0xff11:
        case 0xff12:
        case 0xff13:
        case 0xff14:
        case 0xff15:
        case 0xff16:
        case 0xff17:
        case 0xff18:
        case 0xff19:
            handled                       = 1;
            gShipScreen->selectedFacility = gShipScreen->pressedIcon - 0xff0a;
            break;
        case 0xff26:
        case 0xff27:
        case 0xff28:
        case 0xff29:
        case 0xff2a:
        case 0xff2b:
        case 0xff2c:
        case 0xff2d:
        case 0xff2e:
            handled                    = 1;
            gShipScreen->selectedCount = gShipScreen->pressedIcon - 0xff26;
            break;
        case 0xff1c:
        case 0xff1d:
        case 0xff1e:
        case 0xff1f:
        case 0xff20:
        case 0xff21:
        case 0xff22:
        case 0xff23:
            if (gShipScreen->selectedListUnit == 0) {
                break;
            }
            Ring_SoundEffect(0x66);
            gShipScreen->selectedListIndex = gShipScreen->selectedListUnit - 1;
            handled                        = 1;
            gShipScreen->selectedUnitId    = gShipScreen->entryCount_arr[gShipScreen->selectedListUnit];
            DeleteIconListWinInShip();
            if (gShipScreen->state != 0xb) {
                gShipScreen->state = 0xe;
                PutIconListWinInShip();
                PutSelUnitKazuIcon();
            }
            break;
        case 0xff6f:
        case 0xff70:
            gShipScreen->state = 1;
            handled            = 1;
            Ring_SoundEffect(0x66);
            break;
        case 0xff01:
            DeleteSecchiIconGaiaKazuKazu();
            DeleteShisetuUnitName();
            DeleteHelpInShip();
            DeleteIconListWinInShip();
            DeleteShisetuIcon();
            DeleteDeleteWinInShip();
            DeleteCancelButtonInShip();
            DeleteShinjuHouseSel();
            DeleteUnitStatusInShip();
            facility = GetShisetuNo(gShipScreen->selectedPos - 1);
            if (facility != -1) {
                DeleteCommonIconInShip();
                PutConfirmationInShip(7, facility + 2, 0);
                gShipScreen->state = 7;
            } else {
                gShipScreen->state = 0;
            }
            Ring_SoundEffect(0x66);
            handled = 1;
            break;
        case 0xff6a:
            DeleteSecchiIconGaiaKazuKazu();
            DeleteShisetuUnitName();
            DeleteHelpInShip();
            DeleteIconListWinInShip();
            DeleteShisetuIcon();
            DeleteDeleteWinInShip();
            DeleteCancelButtonInShip();
            DeleteShinjuHouseSel();
            DeleteUnitStatusInShip();
            VBlankIntrWaitInGame();
            changeShisetuPosBoard(handled);
            gShipScreen->state = 0;
            Ring_SoundEffect(0x66);
            handled = 1;
            break;
        case 0xff68:
            DeleteShinjuHouseSel();
            DeleteCancelButtonInShip();
            DeleteCommonIconInShip();
            PutConfirmationInShip(7, gGameData->nations[gShipScreen->nation].facilities[8].godBeastType + 0x11, handled);
            gShipScreen->state = 0xc;
            Ring_SoundEffect(0x66);
            handled = 1;
            break;
        case 0xff34:
            if (gShipScreen->state == 0xc) {
                facility = GetShisetuNo(gShipScreen->selectedPos - 1);
                if (facility == 8) {
                    SetUpEffectForCreate(
                        gShipScreen->selectedPos - 1,
                        data_ov109_020ea1ac[gGameData->nations[gShipScreen->nation].facilities[facility].godBeastType], 2);
                    gBattle->godBeastNo = gGameData->nations[gShipScreen->nation].facilities[facility].godBeastType + 1;
                    if (gBattle->godBeastCallback != NULL) {
                        ((void (*)(s32)) gBattle->godBeastCallback)(
                            gGameData->nations[gShipScreen->nation].facilities[facility].godBeastType);
                    }
                    if (gBattle->isMultiplayer && !gBattle->isChild) {
                        TrsGodbeastCallToChild(gBattle->selectedUnit, gBattle->godBeastNo);
                    }
                    gShipScreen->animState = 0x11;
                    gShipScreen->animTimer = 0x5a;
                    if (!gBattle->isMultiplayer || !gBattle->isChild) {
                        gBattle->godBeastCalling = 1;
                    }
                }
            } else if (gShipScreen->state == 7) {
                DeleteShisetuInShip(gShipScreen->nation, gShipScreen->selectedPos);
            }
        case 0xff35:
            VBlankIntrWaitInGame();
            changeShisetuPosBoard(0);
            DeleteConfirmationInShip();
            PutCommonIconInShip();
            gShipScreen->state = 0;
            handled            = 1;
            Ring_SoundEffect(0x66);
            if (gShipScreen->pendingFacility != 0) {
                facility                     = gShipScreen->pendingFacility - 10;
                gShipScreen->pendingFacility = 0;
                if (facility != -1) {
                    DeleteCommonIconInShip();
                    PutConfirmationInShip(7, facility + 2, 0);
                    gShipScreen->selectedPos = gGameData->nations[gShipScreen->nation].facilities[facility].position + 1;
                    gShipScreen->state       = 7;
                } else {
                    gShipScreen->state = 0;
                }
            }
            break;
        case 0xff64:
            handled = 1;
            Ring_SoundEffect(0x66);
            if (gShipScreen->state != 0) {
                break;
            }
            facilityNo = GetShisetuNo(gShipScreen->selectedPos - 1);
            if (facilityNo == -1) {
                gShipScreen->state = 4;
                PutIconListWinInShip();
                PutShisetuIcon();
                PutCancelButtonInShip(0xff6a);
                break;
            }
            if (gGameData->nations[gShipScreen->nation].facilities[facilityNo].state == 1 ||
                gGameData->nations[gShipScreen->nation].facilities[facilityNo].state == 3) {
                if (facilityNo >= 8) {
                    facilityNo += gGameData->nations[gShipScreen->nation].facilities[facilityNo].godBeastType;
                }
                PutShisetuUnitName(9, facilityNo);
                PutHelpInShip(10, facilityNo);
                PutDeleteWinInShip();
                PutCancelButtonInShip(0xff6a);
                gShipScreen->state = 6;
                break;
            }
            switch (facilityNo) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 5:
                case 7:
                    if (checkMakeUnitKazuByRace(facilityNo) == 0) {
                        error = 0x1a;
                    }
                    if (checkMakeUnitKazu() == 0) {
                        error = 0x19;
                    }
                    if (error != 0) {
                        DeleteCommonIconInShip();
                        DeleteSecchiIconGaiaKazuKazu();
                        DeleteShisetuUnitName();
                        DeleteHelpInShip();
                        PutConfirmationInShip(7, error, 1);
                        gShipScreen->state           = 0xd;
                        handled                      = 1;
                        gShipScreen->pendingFacility = facilityNo + 10;
                        break;
                    }
                    PutShisetuUnitName(9, facilityNo);
                    PutIconListWinInShip();
                    PutListUnitIcon(facilityNo);
                    PutDeleteWinInShip();
                    PutCancelButtonInShip(0xff6a);
                    gShipScreen->state = 5;
                    break;
                case 4:
                    PutShisetuUnitName(9, 4);
                    PutDeleteWinInShip();
                    PutCancelButtonInShip(0xff6a);
                    PutHelpInShip(10, 4);
                    gShipScreen->state = 0xa;
                    break;
                case 6:
                    if (checkMakeUnitKazu() == 0) {
                        error = 0x1c;
                    }
                    if (error != 0) {
                        DeleteCommonIconInShip();
                        DeleteSecchiIconGaiaKazuKazu();
                        DeleteShisetuUnitName();
                        DeleteHelpInShip();
                        PutConfirmationInShip(7, error, 1);
                        gShipScreen->state           = 0xd;
                        handled                      = 1;
                        gShipScreen->pendingFacility = facilityNo + 10;
                        break;
                    }
                    PutShisetuUnitName(9, facilityNo);
                    PutHelpInShip(10, facilityNo);
                    PutIconListWinInShip();
                    PutListRelifeIcon();
                    PutDeleteWinInShip();
                    PutCancelButtonInShip(0xff6a);
                    gShipScreen->state = 0xb;
                    break;
                case 8:
                    PutShinjuHouseSel();
                    PutCancelButtonInShip(0xff6a);
                    gShipScreen->state = 8;
                    break;
            }
            break;
    }
    gShipScreen->pressedIcon = 0xffff;
    gShipScreen->pressedKind = 0;
    return handled;
}
