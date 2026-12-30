/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern void WifiSetupKeypad_UpdateCursor(void);
extern void WifiSetupSound_Play(s32);
extern s8 sKeypadNeighborTable[][4];
void WifiSetupKeypad_MoveCursor(s32 direction) {
    s8 old;
    s32 v;
    KeypadWork *p;
    old                = sKeypad->cursor_s8;
    sKeypad->cursor_s8 = sKeypadNeighborTable[old][direction];
    p                  = sKeypad;
    v                  = p->cursor_s8;
    if (v == 13 && (direction == 1 || direction == 3)) {
        p->prevCursor = old;
    } else if (v == -1) {
        if (p->prevCursor == 1 || p->prevCursor == 10) {
            p->cursor_s8 = 10;
        } else {
            p->cursor_s8 = 11;
        }
    } else if (v == -2) {
        if (p->prevCursor == 1 || p->prevCursor == 10) {
            p->cursor_s8 = 1;
        } else {
            p->cursor_s8 = 2;
        }
    }
    WifiSetupKeypad_UpdateCursor();
    WifiSetupSound_Play(8);
}
