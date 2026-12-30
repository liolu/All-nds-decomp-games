/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupFade_Start(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK WifiSetupScreens_Quit;

void WifiSetupScreens_StartQuit(void) {
    WifiSetupFade_Start(3, 1, 0x3F, 0x14);
    WifiSetupFade_Start(3, 0, 0x3F, 0x14);
    WifiSetupApp_SetStateFunc(&WifiSetupScreens_Quit);
}
