/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

s32 G2x_SetBlendBrightness_(s32, s32, s32);
s32 WifiSetupHeap_Alloc(s32, s32);
extern s32 sFade;

void WifiSetupFade_Init(void) {
    sFade = WifiSetupHeap_Alloc(0x18, 4);
    G2x_SetBlendBrightness_(REG_BLDCNT_ADDR, 0x3F, 0x10);
    G2x_SetBlendBrightness_(REG_DB_BLDCNT_ADDR, 0x3F, 0x10);
}
