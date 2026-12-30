/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupErrorScreen_DrawMessage();                      /* extern */
M2C_UNK WifiSetupErrorScreen_LoadGraphics();                      /* extern */
extern M2C_UNK WifiSetupErrorScreen_FadeIn;

void WifiSetupErrorScreen_Init(void) {
    WifiSetupErrorScreen_LoadGraphics();
    WifiSetupErrorScreen_DrawMessage();
    WifiSetupApp_SetStateFunc(&WifiSetupErrorScreen_FadeIn);
}
