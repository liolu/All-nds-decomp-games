/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBackground_LoadSlotHeader();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSaveScreen_LoadGraphics();
s32 WifiSetupNet_CommitEdit();
extern s32 WifiSetupSaveScreen_FadeIn;

void WifiSetupSaveScreen_Init(void) {
    WifiSetupSaveScreen_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetupNet_CommitEdit();
    WifiSetupApp_SetStateFunc(&WifiSetupSaveScreen_FadeIn);
}
