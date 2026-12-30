/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_Sleep(M2C_UNK);                     /* extern */
M2C_UNK OS_Terminate();                            /* extern */
s32 WifiSetup_StartSimpleStart(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 WifiSetupHeap_Alloc(M2C_UNK, M2C_UNK);          /* extern */
extern s32 data_ov123_020dfab8;
extern M2C_UNK WifiSetupClient_Free;
extern M2C_UNK WifiSetupClient_Alloc;
extern M2C_UNK WifiSetupClient_OnStatus;

void WifiSetupClient_Start(void) {
    data_ov123_020dfab8 = WifiSetupHeap_Alloc(0xC, -4);
    if (WifiSetup_StartSimpleStart(0xF, 0x40, &WifiSetupClient_OnStatus, &WifiSetupClient_Alloc, &WifiSetupClient_Free,
                                   0x800) != 1) {
        OS_Terminate();
    }
    OS_Sleep(0xA);
}
