/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 SubWindowMessageSet(s32, s32, s32, s32);
s32 CallTrsForLoop();
s32 TrsModeSet(s32, s32);
s32 checkConnectParent();
s32 Wireless_OpenPopupDialog(s32, s32);
s32 Wireless_ClosePopupDialog();
s32 Wireless_UpdatePopupDialog();
extern TrsRequestWork gTrsRequests;

s32 Sample_WaitingConsentVS(void) {
    s32 result;
    s32 dialogResult;
    s32 messageResult;

    TrsModeSet(4, 0);
    Wireless_OpenPopupDialog(3, 0);
    for (;;) {
        if (gBattle->vsPhase != 5) {
            if (checkConnectParent() == 0) {
                ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                result = 0xF;
            } else if (gBattle->vsPhase == 0xB) {
                Wireless_ClosePopupDialog();
                result = 0xD;
            } else {
                dialogResult = Wireless_UpdatePopupDialog();
                switch (dialogResult) {                      /* switch 1; irregular */
                    case 4:                                 /* switch 1 */
                        Wireless_ClosePopupDialog();
                        result = 4;
                        break;
                    case 14:                                /* switch 1 */
                        Wireless_ClosePopupDialog();
                        ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                        result = 0xE;
                        break;
                    default:                                /* switch 1 */
                        if ((CallTrsForLoop() == 0) || (!gBattle->isMultiplayer)) {
                            ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                            result = 0xF;
                        } else {
                            continue;
                        }
                        break;
                }
            }
        } else {
            Wireless_ClosePopupDialog();
            gBattle->vsPhase = 3;
            messageResult    = SubWindowMessageSet(0, 0x6A, 0, 0);
            switch (messageResult) {                        /* switch 2; irregular */
                case 14:                                    /* switch 2 */
                    ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                    result = 0xE;
                    break;
                case 5:                                     /* switch 2 */
                    result = 5;
                    break;
                case 13:                                    /* switch 2 */
                    result = 0xD;
                    break;
                default:                                    /* switch 2 */
                    result = 0xF;
                    break;
            }
        }
        break;
    }
    return result;
}
