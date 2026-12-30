#include "m2c.h"
#include "ov120_state.h"

extern FreeBattleDetail sFreeBattleDetail;
extern FreeBattleMapScrollbar sFreeBattleMapScrollbar;

s32 FreeBattle_IsButtonHighlighted(u32 buttonId) {
    switch (buttonId) {
        case 7:
        case 8:
            if (buttonId == sFreeBattleRecordScrollbar.pressedButton) {
                return 1;
            }
            break;
        case 10:
        case 11:
            if (buttonId == sFreeBattleMapScrollbar.pressedButton) {
                return 1;
            }
            break;
        case 19:
        case 20:
            if (buttonId == sFreeBattleMapSelect.pressedButton) {
                return 1;
            }
            break;
        case 21:
            if (buttonId == sFreeBattleMapSelect.unk_4_16) {
                return 1;
            }
            break;
        case 0:
            if ((u32) (sFreeBattleWork.mode - 1) <= 1) {
                return 1;
            }
            break;
        case 1:
            if (sFreeBattleWork.mode == 4) {
                return 1;
            }
            break;
        case 2:
            if (sFreeBattleWork.mode == 8) {
                return 1;
            }
            break;
        case 3:
            if (sFreeBattleWork.mode == 0x10) {
                return 1;
            }
            break;
        case 4:
            if (sFreeBattleWork.mode == 0x20) {
                return 1;
            }
            break;
        case 6:
            if (sFreeBattleMapSelect.unk_4_24 != 0) {
                return 1;
            }
            break;
        case 22:
        case 30:
            if (sFreeBattleWork.confirmChoice == 1) {
                return 1;
            }
            break;
        case 23:
        case 31:
            if (sFreeBattleWork.confirmChoice == 2) {
                return 1;
            }
            break;
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
            if (buttonId == sFreeBattleRecordScrollbar.sel) {
                return 1;
            }
            break;
        case 15:
        case 16:
        case 17:
        case 18:
            if (buttonId == sFreeBattleDetail.sel) {
                return 1;
            }
            break;
        case 32:
        case 33:
        case 34:
            if (buttonId == sFreeBattleWork.pressedButton) {
                return 1;
            }
            break;
    }
    return 0;
}
