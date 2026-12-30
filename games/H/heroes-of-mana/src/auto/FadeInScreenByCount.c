/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 _s32_div_f(s32, s32);
void SetBrightnessEng(s32, s32);
void onceLoopOnAna(s32, s32, s32);
void VBlankIntrWaitInGame(void);
s32 CallTrsForLoop(void);
void BGM_Change(s32);
void ReflectSystemConfig(void);
void FadeInScreenByCount(s32 a, s32 b, s32 c) {
    s32 i;
    if (a != (a & gBattle->fadedInScreens)) {
        a &= a ^ gBattle->fadedInScreens;
        i = -b;
        if (i <= 0) {
            do {
                SetBrightnessEng(a, _s32_div_f(i * 16, b));
                if (c != 0) {
                    onceLoopOnAna(0, 1, 0x1f);
                } else {
                    VBlankIntrWaitInGame();
                    if (CallTrsForLoop() == 0) {
                        gBattle->linkError = 1;
                    }
                }
                i++;
            } while (i <= 0);
        }
        SetBrightnessEng(a, 0);
        gBattle->fadedInScreens = a | gBattle->fadedInScreens;
        if (gBattle->bgmPending != 0) {
            BGM_Change(gBattle->pendingBgm);
            ReflectSystemConfig();
            gBattle->bgmPending = 0;
        }
    }
}
