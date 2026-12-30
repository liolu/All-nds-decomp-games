/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 a, b, c;
} T3;
extern T3 sTestPromptMessageIds;
u8 WifiSetupFade_IsBusy(s32);
void WifiSetupApp_GetScreenArgs(s32, s32 *);
void WifiSetupDialog_Open(s32, s32, s32, s32, s32);
void WifiSetupApp_SetStateFunc(void (*)(void));
void WifiSetupTestPrompt_Main(void);
void WifiSetupTestPrompt_WaitFadeIn(void) {
    s32 idx;
    T3 tbl;
    tbl = sTestPromptMessageIds;
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupApp_GetScreenArgs(0, &idx);
    WifiSetupDialog_Open(((s32 *) &tbl)[idx], 1, 1, -1, 0);
    WifiSetupApp_SetStateFunc(WifiSetupTestPrompt_Main);
}
