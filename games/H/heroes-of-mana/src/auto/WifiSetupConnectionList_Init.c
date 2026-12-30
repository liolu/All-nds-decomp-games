/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupMessage_Show(s32, s32, s32);
s32 WifiSetupBanner_Show(s32);
s32 WifiSetupBackground_LoadHeader(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupConnectionList_ShowCursor();
s32 WifiSetupConnectionList_CreateIcons();
s32 WifiSetupConnectionList_LoadGraphics();
void *WifiSetupHeap_Alloc(s32, s32);
extern void *sConnList;
extern s32 WifiSetupConnectionList_FadeIn;

void WifiSetupConnectionList_Init(void) {
    void *work;

    work                        = WifiSetupHeap_Alloc(0x20, 4);
    sConnList                   = work;
    M2C_FIELD(work, s8 *, 0x1D) = 0;
    WifiSetupConnectionList_LoadGraphics();
    WifiSetupBackground_LoadHeader(1);
    WifiSetupMessage_Show(0x2F, -1, 0);
    WifiSetupBanner_Show(0);
    WifiSetupConnectionList_CreateIcons();
    WifiSetupConnectionList_ShowCursor();
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_FadeIn);
}
