#include "m2c.h"
#include "ov122_state.h"

s32 VBlankIntrWaitInGame();
s32 Wifi_UpdateFrame();
extern WifiWork sWifiWork;

void Wifi_WaitFrames(s32 frames) {
    s32 remaining;

    remaining = frames;
    do {
        if (sWifiWork.unk_DE0_6 != 0) {
            Wifi_UpdateFrame();
        } else {
            VBlankIntrWaitInGame();
        }
        remaining -= 1;
    } while (remaining != 0);
}
