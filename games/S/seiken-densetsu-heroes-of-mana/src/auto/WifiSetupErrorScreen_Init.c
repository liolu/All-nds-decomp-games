/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupErrorScreen_DrawMessage();
s32 WifiSetupErrorScreen_LoadGraphics();
extern s32 WifiSetupErrorScreen_FadeIn;

void WifiSetupErrorScreen_Init(void) {
    WifiSetupErrorScreen_LoadGraphics();
    WifiSetupErrorScreen_DrawMessage();
    WifiSetupApp_SetStateFunc(&WifiSetupErrorScreen_FadeIn);
}
