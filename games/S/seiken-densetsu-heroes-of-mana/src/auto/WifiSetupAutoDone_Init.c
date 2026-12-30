/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBackground_LoadSlotHeader();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupAutoDone_LoadGraphics();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern s8 data_ov123_020dfb40;
extern M2C_UNK WifiSetupAutoDone_FadeIn;

void WifiSetupAutoDone_Init(void) {
    data_ov123_020dfb40 = 0;
    WifiSetupAutoDone_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetup_PrintMessage(0x26);
    WifiSetupSound_Play(0x10);
    WifiSetupApp_SetStateFunc(&WifiSetupAutoDone_FadeIn);
}
