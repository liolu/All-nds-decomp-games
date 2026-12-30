/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Close();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
void *WifiSetupConnections_GetEdit();                        /* extern */
M2C_UNK WifiSetupFade_Start(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern u8 data_ov123_020e4690;
extern void *data_ov123_020e4694;
extern M2C_UNK WifiSetupConnectionList_End;

void WifiSetupConnectionList_WaitFadeOut(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if ((M2C_FIELD(data_ov123_020e4694, u8 *, 0x1D) == 1) &&
        ((data_ov123_020e4690 == 3) || (M2C_FIELD(WifiSetupConnections_GetEdit(), u8 *, 0xE7) != 0xFF))) {
        WifiSetupButtonBar_Close();
    }
    WifiSetupFade_Start(3, 1, 1, 8);
    WifiSetupFade_Start(3, 0, 0x14, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_End);
}
