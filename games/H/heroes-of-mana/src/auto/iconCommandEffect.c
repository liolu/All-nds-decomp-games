/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern u32 GetTouchPanelStatus();
extern s32 KeepTouchPanelAction();
extern s32 LeaveTouchPanelAction();
extern s32 MomentTouchPanelAction();
extern s32 SelectUnitByDrawRect();
extern s32 getComIcon(s32, s16, s16);

extern DisplayWork *gDisplay;

s32 iconCommandEffect(void) {
    s32 result;
    u32 helpShown;
    u32 touchStatus;
    u32 touchStatus2;

    if (gDisplay->touchLocked != 0) {
        if (GetTouchPanelStatus() == 1) {
            result = 0;
        } else {
            gDisplay->touchLocked = 0;
            goto block_4;
        }
    } else {
    block_4:
        helpShown = gBattle->tutorialMode;
        if (helpShown != 0) {
            touchStatus = GetTouchPanelStatus(helpShown);
            if ((touchStatus != 3) && (touchStatus != 1)) {
                goto block_10;
            }
            if (getComIcon(gBattle->unk_798, gDisplay->touchX, gDisplay->touchY) != 0xFFBD) {
                result = 0;
            } else {
                goto block_10;
            }
        } else {
        block_10:
            if (gBattle->mode == 1) {
                result = SelectUnitByDrawRect();
            } else {
                touchStatus2 = GetTouchPanelStatus();
                switch (touchStatus2) {
                    case 3:
                        result = MomentTouchPanelAction();
                        break;
                    case 1:
                        result = KeepTouchPanelAction();
                        break;
                    case 0:
                    case 2:
                        result = LeaveTouchPanelAction();
                        break;
                    default:
                        result = 0;
                        break;
                }
            }
        }
    }
    return result;
}
