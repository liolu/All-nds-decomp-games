/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void SetCutTrsMode(void);
extern void VBlankIntrWaitInGame(void);
extern s32 CallTrsForLoop(void);
void InformationCuttingTrs(void) {
    s32 i;
    for (i = 0; i < 0x3c; i++) {
        SetCutTrsMode();
        VBlankIntrWaitInGame();
        if (CallTrsForLoop() == 0) {
            gBattle->linkError = 1;
        }
    }
}
