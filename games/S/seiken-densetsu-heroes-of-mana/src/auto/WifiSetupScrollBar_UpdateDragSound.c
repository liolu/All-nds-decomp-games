/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 FX_DivS32(s32, s32);
s32 WifiSetupSound_SetSePitch(s32, s32);
s32 WifiSetupSound_SetSeVolume(s32);

void WifiSetupScrollBar_UpdateDragSound(s32 newPos) {
    s32 volume;
    s32 pitch;
    s32 speed;

    speed = sScrollBar->thumbPos - newPos;
    if (speed < 0) {
        speed = 0 - speed;
    }
    if (speed < 2) {
        volume = 0;
    } else if (speed >= 6) {
        volume = 0x7F;
    } else {
        volume = FX_DivS32(0x7F, 6 - speed);
    }
    WifiSetupSound_SetSeVolume(volume);
    if (speed < 2) {
        pitch = -0x100;
    } else if (speed >= 6) {
        pitch = 0x100;
    } else {
        pitch = FX_DivS32(0x200, 6 - speed) - 0x100;
    }
    WifiSetupSound_SetSePitch(0xFFFF, pitch);
}
