/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_Sleep(s32);
s32 OS_Terminate();
s32 WifiSetup_StartSimpleStart(s32, s32, s32 *, s32 *, s32 *, s32);
s32 WifiSetupHeap_Alloc(s32, s32);
extern s32 sClientWork;
extern s32 WifiSetupClient_Free;
extern s32 WifiSetupClient_Alloc;
extern s32 WifiSetupClient_OnStatus;

void WifiSetupClient_Start(void) {
    sClientWork = WifiSetupHeap_Alloc(0xC, -4);
    if (WifiSetup_StartSimpleStart(0xF, 0x40, &WifiSetupClient_OnStatus, &WifiSetupClient_Alloc, &WifiSetupClient_Free,
                                   0x800) != 1) {
        OS_Terminate();
    }
    OS_Sleep(0xA);
}
