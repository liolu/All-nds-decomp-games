/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

s32 ChangeObjAnimeInShipAeng(u16, u32);
s32 DeleteHelpInShip();
s32 DeleteSecchiIconGaiaKazuKazu();
s32 DeleteShisetuUnitName();
s32 DeleteUnitStatusInShip();
s32 GetShisetuBoardPos(u16, u16);
s32 GetShisetuNoWithGodBeast(s32);
s32 GetTouchPanelStatus();
s32 LeaveTouchPanelActionInShip();
s32 PutHelpInShip(s32, s32);
s32 PutOffButton();
s32 PutSecchiIconGaiaKazuKazu(s32, s32);
s32 PutShisetuUnitName(s32, s32);
s32 PutUnitStatusInShip(s32, s32);
s32 RedrawCoseByKazu(s32);
s32 ResetIconBright(s32);
s32 Ring_SoundEffect(s32);
s32 TouchSoundByShisetu(s32);
s32 changeShisetuPosBoard(u16);
s32 changeUnitListSel(s32);
u16 getComIcon(s32, s16, s16);
extern DisplayWork *gDisplay;

s32 KeepTouchPanelActionInShip(s32 unused) {
    s32 unused2;
    u16 prevIcon;
    s32 scrollHandled;
    s16 unused3;
    s16 unused4;
    s32 unused5;
    s32 facilityNo;
    s32 facilityNo2;
    s32 unused6;
    s32 stateWord;
    s32 unused7;
    s32 stateWord2;
    s32 unused8;
    s32 unitId;
    s32 listIndex;
    u16 unused9;
    u16 newIcon;
    u16 repeatWait2;
    u16 repeatWait22;
    s32 touchedPos;
    u16 boardPos;
    u16 icon;
    u32 unused10;
    u32 unused11;
    u32 unused12;
    u32 unused13;
    void *listEntry;
    scrollHandled            = 0;
    icon                     = getComIcon(gShipScreen->icons, gDisplay->touchX, gDisplay->touchY);
    prevIcon                 = gShipScreen->pressedIcon;
    gShipScreen->pressedIcon = 0xFFFFU;
    switch (icon) {
        case 0xFF06:
            if (gShipScreen->pressedKind == 2) {
                gShipScreen->pressedIcon = icon;
                gShipScreen->pressedAnim = 1;
                repeatWait2              = gShipScreen->repeatWait;
                if (repeatWait2 != 0) {
                    gShipScreen->repeatWait = (u16) (repeatWait2 - 1);
                }
                if (gShipScreen->repeatWait == 0) {
                    LeaveTouchPanelActionInShip();
                    gShipScreen->pressedKind = 2;
                    gShipScreen->repeatWait  = 0xAU;
                }
            }
            scrollHandled = 1;
            break;
        case 0xFF07:
            if (gShipScreen->pressedKind == 3) {
                gShipScreen->pressedIcon = icon;
                gShipScreen->pressedAnim = 1;
                repeatWait22             = gShipScreen->repeatWait;
                if (repeatWait22 != 0) {
                    gShipScreen->repeatWait = (u16) (repeatWait22 - 1);
                }
                if (gShipScreen->repeatWait == 0) {
                    LeaveTouchPanelActionInShip();
                    gShipScreen->pressedKind = 3;
                    gShipScreen->repeatWait  = 0xAU;
                }
            }
            scrollHandled = 1;
            break;
        case 0xFF0A:
        case 0xFF0B:
        case 0xFF0C:
        case 0xFF0D:
        case 0xFF0E:
        case 0xFF0F:
        case 0xFF10:
        case 0xFF11:
        case 0xFF12:
        case 0xFF13:
        case 0xFF14:
        case 0xFF15:
        case 0xFF16:
        case 0xFF17:
        case 0xFF18:
        case 0xFF19:
            if (gShipScreen->pressedKind == 1) {
                if (prevIcon != icon) {
                    if (((u32) prevIcon >= 0xFF09U) && ((u32) prevIcon <= 0xFF1AU)) {
                        ResetIconBright(prevIcon);
                    }
                    if (gComIconHit.cur->param % 3 != 2) {
                        gShipScreen->pressedIcon = icon;
                        gShipScreen->pressedAnim = 1;
                        PutShisetuUnitName(9, icon + 0xFFFF00F6);
                        PutHelpInShip(0xA, icon + 0xFFFF00F6);
                        if ((GetTouchPanelStatus() & 1) == 1) {
                            TouchSoundByShisetu(icon + 0xFFFF00F6);
                        }
                        PutSecchiIconGaiaKazuKazu(icon + 0xFFFF00F6, 0);
                    } else {
                        DeleteShisetuUnitName();
                        DeleteHelpInShip();
                        DeleteSecchiIconGaiaKazuKazu();
                        PutOffButton();
                        gShipScreen->pressedIcon = 0xFFFFU;
                        icon                     = gShipScreen->pressedIcon;
                    }
                    prevIcon = icon;
                } else {
                    gShipScreen->pressedIcon = icon;
                }
            }
            break;
        case 0xFF26:
        case 0xFF27:
        case 0xFF28:
        case 0xFF29:
        case 0xFF2A:
        case 0xFF2B:
        case 0xFF2C:
        case 0xFF2D:
        case 0xFF2E:
            if (gShipScreen->pressedKind == 0xA) {
                if (prevIcon != icon) {
                    if ((gComIconHit.cur->param - 0x50) % 3 != 2) {
                        if (GetTouchPanelStatus() == 1) {
                            Ring_SoundEffect(0x65);
                        }
                        ResetIconBright(gShipScreen->selectedCount + 0xFF26);
                        gShipScreen->selectedCount = (u8) (icon + 0xFFFF00DA);
                        gShipScreen->pressedIcon   = icon;
                        gShipScreen->pressedAnim   = 1;
                        RedrawCoseByKazu(icon + 0xFFFF00DB);
                    } else {
                        gShipScreen->pressedIcon = prevIcon;
                        icon                     = gShipScreen->pressedIcon;
                    }
                    prevIcon = icon;
                } else {
                    gShipScreen->pressedIcon = icon;
                }
            }
            break;
        case 0xFF1C:
        case 0xFF1D:
        case 0xFF1E:
        case 0xFF1F:
        case 0xFF20:
        case 0xFF21:
        case 0xFF22:
        case 0xFF23:
            stateWord2 = gShipScreen->bits_4;
            if (GET_BITS(stateWord2, 10, 5) == 7) {
                listIndex = icon - 0xFF1B;
                if (GET_BITS(stateWord2, 23, 4) != listIndex) {
                    listEntry = ((u8 *) gShipScreen) + ((icon - 0xFF1C) * 4);
                    if (M2C_FIELD(listEntry, s32 *, 0x3A8) == 0) {
                        unitId = M2C_FIELD(listEntry, s32 *, 0x368);
                        if (GetTouchPanelStatus() == 1) {
                            Ring_SoundEffect(0x65);
                        }
                        changeUnitListSel(listIndex);
                        DeleteShisetuUnitName();
                        PutHelpInShip(0xB, unitId);
                        if (gShipScreen->state == 0xB) {
                            PutSecchiIconGaiaKazuKazu(unitId, 2);
                            PutUnitStatusInShip(unitId, 1);
                        } else {
                            PutSecchiIconGaiaKazuKazu(unitId, 1);
                            PutUnitStatusInShip(unitId, 0);
                        }
                        gShipScreen->pressedIcon = icon;
                        gShipScreen->pressedAnim = 0;
                    } else {
                        DeleteHelpInShip();
                        DeleteSecchiIconGaiaKazuKazu();
                        changeUnitListSel(0);
                        DeleteUnitStatusInShip();
                        gShipScreen->pressedIcon = 0xFFFFU;
                    }
                }
            }
            break;
        case 0xFF6F:
        case 0xFF70:
            if (gShipScreen->pressedKind == 4) {
                gShipScreen->pressedIcon = icon;
                gShipScreen->pressedAnim = 0;
                return scrollHandled;
            }
            break;
        case 0xFF01:
            if (gShipScreen->pressedKind == 5) {
                gShipScreen->pressedIcon = icon;
                gShipScreen->pressedAnim = 1;
            }
            break;
        case 0xFF6A:
            if (gShipScreen->pressedKind == 9) {
                gShipScreen->pressedIcon = icon;
                gShipScreen->pressedAnim = 1;
            }
            break;
        case 0xFF68:
            if (gShipScreen->pressedKind == 8) {
                gShipScreen->pressedIcon = icon;
                gShipScreen->pressedAnim = 1;
            }
            break;
        case 0xFF34:
        case 0xFF35:
            if (gShipScreen->pressedKind == 6) {
                gShipScreen->pressedIcon = icon;
                gShipScreen->pressedAnim = 1;
            }
            break;
        case 0xFF38:
        case 0xFF39:
        case 0xFF3A:
        case 0xFF3B:
        case 0xFF3C:
        case 0xFF3D:
        case 0xFF3E:
        case 0xFF3F:
            if (gBattle->tutorialMode != 0) {
                touchedPos = GetShisetuBoardPos((u16) gDisplay->touchX, (u16) gDisplay->touchY);
                if (touchedPos != 0) {
                    icon = touchedPos + 0xFF37;
                    goto block_171;
                }
            } else {
            block_171:
                stateWord = gShipScreen->bits_4;
                if (GET_BITS(stateWord, 0, 5) == 0) {
                    boardPos = icon + 0xFFFF00C9;
                    if (GET_BITS(stateWord, 19, 4) != boardPos) {
                        DeleteHelpInShip();
                        changeShisetuPosBoard(boardPos);
                        facilityNo = GetShisetuNoWithGodBeast(gShipScreen->selectedPos - 1);
                        if (facilityNo != -1) {
                            PutHelpInShip(0xA, facilityNo);
                            if ((GetTouchPanelStatus() & 1) == 1) {
                                TouchSoundByShisetu(facilityNo);
                            }
                        } else if ((GetTouchPanelStatus() & 1) == 1) {
                            Ring_SoundEffect(0x65);
                        }
                    }
                    gShipScreen->pressedIcon = 0xFF64U;
                }
            }
            break;
        case 0xFF65:
            gShipScreen->pressedIcon = icon;
            gShipScreen->pressedAnim = 1;
            break;
        case 0xFF42:
        case 0xFF43:
        case 0xFF44:
        case 0xFF45:
        case 0xFF46:
        case 0xFF47:
        case 0xFF48:
        case 0xFF49:
        case 0xFF4A:
        case 0xFF4B:
        case 0xFF4C:
        case 0xFF4D:
        case 0xFF4E:
        case 0xFF4F:
        case 0xFF50:
        case 0xFF51:
        case 0xFF52:
        case 0xFF53:
        case 0xFF54:
        case 0xFF55:
        case 0xFF56:
        case 0xFF57:
        case 0xFF58:
        case 0xFF59:
            break;
        default:
        case 0xFF02:
        case 0xFF03:
        case 0xFF04:
        case 0xFF05:
        case 0xFF08:
        case 0xFF09:
        case 0xFF1A:
        case 0xFF1B:
        case 0xFF24:
        case 0xFF25:
        case 0xFF2F:
        case 0xFF30:
        case 0xFF31:
        case 0xFF32:
        case 0xFF33:
        case 0xFF36:
        case 0xFF37:
        case 0xFF40:
        case 0xFF41:
        case 0xFF5A:
        case 0xFF5B:
        case 0xFF5C:
        case 0xFF5D:
        case 0xFF5E:
        case 0xFF5F:
        case 0xFF60:
        case 0xFF61:
        case 0xFF62:
        case 0xFF63:
        case 0xFF64:
        case 0xFF66:
        case 0xFF67:
        case 0xFF69:
        case 0xFF6B:
        case 0xFF6C:
        case 0xFF6D:
        case 0xFF6E:
            if (gShipScreen->state == 0) {
                icon = GetShisetuBoardPos((u16) gDisplay->touchX, (u16) gDisplay->touchY);
                if (gShipScreen->selectedPos != icon) {
                    DeleteHelpInShip();
                    changeShisetuPosBoard(icon);
                    facilityNo2 = GetShisetuNoWithGodBeast(gShipScreen->selectedPos - 1);
                    if (facilityNo2 != -1) {
                        PutHelpInShip(0xA, facilityNo2);
                        if ((GetTouchPanelStatus() & 1) == 1) {
                            TouchSoundByShisetu(facilityNo2);
                        }
                    } else if ((GetTouchPanelStatus() & 1) == 1) {
                        Ring_SoundEffect(0x65);
                    }
                }
                if (gShipScreen->selectedPos != 0) {
                    gShipScreen->pressedIcon = 0xFF64U;
                }
            }
            break;
    }
    if (gShipScreen->pressedKind == 1) {
        gShipScreen->pressedIcon = prevIcon;
        prevIcon                 = 0xFFFF;
    }
    if (gShipScreen->pressedKind == 0xA) {
        gShipScreen->pressedIcon = prevIcon;
        prevIcon                 = 0xFFFF;
    }
    if (((u32) prevIcon >= 0xFF1CU) && ((u32) prevIcon <= 0xFF23U)) {
        gShipScreen->pressedIcon = prevIcon;
    }
    if (gShipScreen->pressedKind == 4) {
        return scrollHandled;
    } else {
        if (gShipScreen->pressedIcon != prevIcon) {
            if (prevIcon != 0xFFFF) {
                ResetIconBright(prevIcon);
            }
            newIcon = gShipScreen->pressedIcon;
            if (newIcon != 0xFFFF) {
                ChangeObjAnimeInShipAeng(newIcon, gShipScreen->pressedAnim);
            }
        }
    }
    return scrollHandled;
}
