/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

void WifiSetupKeyboard_UpdateCursor(void);
void WifiSetupSound_Play(s32);
extern s8 sKeyboardNeighborTable[][4];

void WifiSetupKeyboard_MoveCursor(s32 direction) {
    s8 lr;
    s8 x;

    lr                   = sKeyboard->cursor_s8;
    sKeyboard->cursor_s8 = sKeyboardNeighborTable[lr][direction];
    x                    = sKeyboard->cursor_s8;
    if (x == 0x2E && direction == 3) {
        sKeyboard->cursorColumn = lr;
        goto end;
    }
    if (x == 0x33 && (direction == 1 || direction == 3)) {
        sKeyboard->cursorColumn = lr;
        goto end;
    }
    if (x == 0x34 && (direction == 1 || direction == 3)) {
        if (lr != 0x2E) {
            sKeyboard->cursorColumn = lr;
        }
        goto end;
    }
    if (x == -1) {
        s8 v = sKeyboard->cursorColumn;
        if (v == 0x23 || v == 0x32) {
            sKeyboard->cursor_s8 = 0x23;
        } else {
            sKeyboard->cursor_s8 = 0x22;
        }
    } else if (x == -2) {
        switch (sKeyboard->cursorColumn) {
            case 0:
            case 0x31:
                sKeyboard->cursor_s8 = 0x31;
                break;
            case 1:
            case 0x24:
                sKeyboard->cursor_s8 = 0x24;
                break;
            case 3:
            case 0x26:
                sKeyboard->cursor_s8 = 0x26;
                break;
            case 4:
            case 0x27:
                sKeyboard->cursor_s8 = 0x27;
                break;
            case 5:
            case 0x28:
                sKeyboard->cursor_s8 = 0x28;
                break;
            default:
                sKeyboard->cursor_s8 = 0x25;
                break;
        }
    } else if (x == -3) {
        switch (sKeyboard->cursorColumn) {
            case 6:
            case 0x29:
                sKeyboard->cursor_s8 = 0x29;
                break;
            case 7:
            case 0x2A:
                sKeyboard->cursor_s8 = 0x2A;
                break;
            case 9:
            case 0x2C:
                sKeyboard->cursor_s8 = 0x2C;
                break;
            case 10:
            case 0x2D:
                sKeyboard->cursor_s8 = 0x2D;
                break;
            case 11:
            case 0x22:
            case 0x23:
            case 0x32:
                sKeyboard->cursor_s8 = 0x2E;
                break;
            default:
                sKeyboard->cursor_s8 = 0x2B;
                break;
        }
    } else if (x == -4) {
        switch (sKeyboard->cursorColumn) {
            case 0:
            case 0x31:
                sKeyboard->cursor_s8 = 0;
                break;
            case 1:
            case 0x24:
                sKeyboard->cursor_s8 = 1;
                break;
            case 3:
            case 0x26:
                sKeyboard->cursor_s8 = 3;
                break;
            case 4:
            case 0x27:
                sKeyboard->cursor_s8 = 4;
                break;
            case 5:
            case 0x28:
                sKeyboard->cursor_s8 = 5;
                break;
            default:
                sKeyboard->cursor_s8 = 2;
                break;
        }
    } else if (x == -5) {
        switch (sKeyboard->cursorColumn) {
            case 6:
            case 0x29:
                sKeyboard->cursor_s8 = 6;
                break;
            case 7:
            case 0x2A:
                sKeyboard->cursor_s8 = 7;
                break;
            case 9:
            case 0x2C:
                sKeyboard->cursor_s8 = 9;
                break;
            case 10:
            case 0x2D:
                sKeyboard->cursor_s8 = 10;
                break;
            case 11:
            case 0x22:
                sKeyboard->cursor_s8 = 11;
                break;
            case 0x23:
            case 0x32:
                sKeyboard->cursor_s8 = 0x32;
                break;
            default:
                sKeyboard->cursor_s8 = 8;
                break;
        }
    }
end:
    WifiSetupKeyboard_UpdateCursor();
    WifiSetupSound_Play(8);
}
