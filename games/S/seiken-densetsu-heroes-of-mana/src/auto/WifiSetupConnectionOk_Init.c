/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupConnectionOk_LoadGraphics();                      /* extern */
extern s8 data_ov123_020dfb6c;
extern M2C_UNK WifiSetupConnectionOk_FadeIn;

void WifiSetupConnectionOk_Init(void) {
    data_ov123_020dfb6c = 0;
    WifiSetupConnectionOk_LoadGraphics();
    WifiSetup_PrintMessage(0x2D);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionOk_FadeIn);
}
