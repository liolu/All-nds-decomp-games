/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 _s32_div_f(s32, s32);
void SetBrightnessEng(s32, s32);
void onceLoopOnAna(s32, s32, s32);
void VBlankIntrWaitInGame(void);
s32 CallTrsForLoop(void);
void FadeOutScreenByCountWithX2X(s32 screens, s32 frames, s32 runGameLoop, s32 from, s32 to) {
    s32 i;
    s32 sum;
    if (screens & gBattle->fadedInScreens) {
        i = 0;
        if (frames > 0) {
            sum = i;
            do {
                SetBrightnessEng(screens, from + _s32_div_f(sum, frames));
                if (runGameLoop != 0) {
                    onceLoopOnAna(0, 1, 0x1f);
                } else {
                    VBlankIntrWaitInGame();
                    if (CallTrsForLoop() == 0) {
                        gBattle->linkError = 1;
                    }
                }
                sum += to - from;
                i++;
            } while (i < frames);
        }
        SetBrightnessEng(screens, to);
        gBattle->fadedInScreens = ~screens & gBattle->fadedInScreens;
    }
}
