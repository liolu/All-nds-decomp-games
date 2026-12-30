/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

u32 GetTouchPanelStatus();
s32 getComIcon(s32, s16, s16);
void MomentTouchPanelActionInShip();
s32 KeepTouchPanelActionInShip();
s32 LeaveTouchPanelActionInShip();
extern DisplayWork *gDisplay;
s32 touchIconEffectInShipCom(void) {
    s32 result;
    u32 touchStatus;
    if (gDisplay->touchLocked != 0) {
        if (GetTouchPanelStatus() == 1) {
            result = 0;
        } else {
            gDisplay->touchLocked = 0;
            goto def;
        }
    } else {
        if (gBattle->tutorialMode) {
            touchStatus = GetTouchPanelStatus();
            if (gBattle->tutorialTouched) {
                return 0;
            }
            if (touchStatus == 3 || touchStatus == 1) {
                if (getComIcon(*(s32 *) gShipScreen->touchIcons, gDisplay->touchX, gDisplay->touchY) != 0xFF02) {
                    return 0;
                }
            }
        }
        switch (GetTouchPanelStatus()) {
            case 3:
                MomentTouchPanelActionInShip();
            case 1:
                result = KeepTouchPanelActionInShip();
                break;
            case 0:
            case 2:
                result = LeaveTouchPanelActionInShip();
                break;
            default:
            def:
                result = 0;
                break;
        }
    }
    return result;
}
