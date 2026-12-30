/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern unsigned char gTrsRequests[];
void Wireless_OpenPopupDialog(int, int);
int Wireless_UpdatePopupDialog(void);
void Wireless_ClosePopupDialog(void);
int CallTrsForLoop(void);
int SubWindowMessageSet(int title, int message, int waitPhase, int cancelMode) {
    int skip;
    int choice;
    Wireless_OpenPopupDialog(title, message);
    skip = waitPhase == 0;
    while (1) {
        if (!skip && waitPhase == gBattle->vsPhase) {
            choice = 5;
            break;
        }
        choice = Wireless_UpdatePopupDialog();
        if (choice == 14) {
            Wireless_ClosePopupDialog();
            return 14;
        }
        if (CallTrsForLoop() == 0 && cancelMode != 1) {
            (*(void (**)(void))(*(unsigned char **) (gTrsRequests + 0xF44) + 0x10))();
            return 15;
        }
        if (cancelMode == 0 && gBattle->vsPhase == 11) {
            choice = 13;
        }
        if (cancelMode == 1 && choice == 15) {
            continue;
        }
        if (choice == 0) {
            continue;
        }
        break;
    }
    Wireless_ClosePopupDialog();
    return choice;
}
