/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupMessage_Show(s32, s32, s32);
s32 WifiSetupBackground_LoadSlotHeader();
s32 WifiSetupApp_GetScreenArgs(s32, s32 *);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTestPrompt_LoadGraphics();
s32 WifiSetupApScan_Free();
s32 WifiSetupNet_CommitEdit();
extern s32 WifiSetupTestPrompt_FadeIn;

void WifiSetupTestPrompt_Init(void) {
    s32 mode;

    WifiSetupApScan_Free();
    WifiSetupApp_GetScreenArgs(0, &mode);
    WifiSetupTestPrompt_LoadGraphics();
    WifiSetupMessage_Show(0x31, -1, 0);
    if (mode != 2) {
        WifiSetupBackground_LoadSlotHeader();
    }
    if (mode == 1) {
        WifiSetupNet_CommitEdit();
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTestPrompt_FadeIn);
}
