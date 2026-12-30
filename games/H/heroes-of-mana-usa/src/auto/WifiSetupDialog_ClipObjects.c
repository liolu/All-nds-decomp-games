/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupOam_GetPosition(s32, s32, s32 *, s32 *);
s32 WifiSetupOam_SetVisibility(s32, s32, s32, s32);
s32 WifiSetupOam_GetCount();

void WifiSetupDialog_ClipObjects(s32 screen, s32 clipY) {
    s32 oamX;
    s32 oamY;
    s32 count;
    s32 hideFlag;
    s32 i;

    count = WifiSetupOam_GetCount();
    i     = 0;
    if (count <= 0) {
        return;
    }
    do {
        WifiSetupOam_GetPosition(screen, i, &oamX, &oamY);
        if ((oamY >= clipY) && (oamY < 0xC0)) {
            hideFlag = 0;
        } else {
            hideFlag = 0x200;
        }
        WifiSetupOam_SetVisibility(screen, i, hideFlag, 0);
        i += 1;
    } while (i < count);
}
