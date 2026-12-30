/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CallTrsForLoop(void);
void SetBrightnessEng(s32, s32);
void VBlankIntrWaitInGame(void);
s32 _s32_div_f(s32, s32);
void onceLoopOnAna(s32, s32, s32);

void FadeOutScreenByCount(s32 screens, s32 count, s32 flag) {
    s32 i;
    s32 v;
    s32 end;
    if (screens & gBattle->fadedInScreens) {
        end = -count;
        i   = 0;
        if (end <= 0) {
            v = 0;
            do {
                SetBrightnessEng(screens, _s32_div_f(v, count));
                if (flag != 0) {
                    onceLoopOnAna(0, 1, 0x1F);
                } else {
                    VBlankIntrWaitInGame();
                    if (CallTrsForLoop() == 0) {
                        gBattle->linkError = 1;
                    }
                }
                i -= 1;
                v -= 0x10;
            } while (i >= end);
        }
        SetBrightnessEng(screens, -0x10);
        gBattle->fadedInScreens = ~screens & gBattle->fadedInScreens;
    }
}
