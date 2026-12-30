/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupMessage_Show(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK WifiSetupBanner_Show(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBackground_LoadHeader(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupConnectionList_ShowCursor();                      /* extern */
M2C_UNK WifiSetupConnectionList_CreateIcons();                      /* extern */
M2C_UNK WifiSetupConnectionList_LoadGraphics();                      /* extern */
void *WifiSetupHeap_Alloc(M2C_UNK, M2C_UNK);        /* extern */
extern void *data_ov123_020e4694;
extern M2C_UNK WifiSetupConnectionList_FadeIn;

void WifiSetupConnectionList_Init(void) {
    void *temp_r0;

    temp_r0                        = WifiSetupHeap_Alloc(0x20, 4);
    data_ov123_020e4694            = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0x1D) = 0;
    WifiSetupConnectionList_LoadGraphics();
    WifiSetupBackground_LoadHeader(1);
    WifiSetupMessage_Show(0x2F, -1, 0);
    WifiSetupBanner_Show(0);
    WifiSetupConnectionList_CreateIcons();
    WifiSetupConnectionList_ShowCursor();
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_FadeIn);
}
