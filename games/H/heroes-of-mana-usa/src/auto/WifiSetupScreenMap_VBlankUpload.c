/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DC_FlushRange(void *, s32);
s32 GX_LoadBG2Scr(void *, s32, s32);
extern ScreenMapWork *sScreenMap;

void WifiSetupScreenMap_VBlankUpload(void) {
    if (sScreenMap->dirty_u8 == 0) {
        return;
    }
    DC_FlushRange(((u8 *) sScreenMap) + 4, 0x600);
    GX_LoadBG2Scr(((u8 *) sScreenMap) + 4, 0, 0x600);
    sScreenMap->dirty_u8 = 0U;
}
