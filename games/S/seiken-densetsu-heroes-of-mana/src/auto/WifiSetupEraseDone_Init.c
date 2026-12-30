/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupEraseDone_LoadGraphics();                      /* extern */
M2C_UNK WifiSetupNet_EraseAll();                      /* extern */
extern M2C_UNK WifiSetupEraseDone_FadeIn;

void WifiSetupEraseDone_Init(void) {
    WifiSetupEraseDone_LoadGraphics();
    WifiSetup_PrintMessage(0x19);
    WifiSetupNet_EraseAll();
    WifiSetupApp_SetStateFunc(&WifiSetupEraseDone_FadeIn);
}
