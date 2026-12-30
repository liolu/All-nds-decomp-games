#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"

extern WifiWork sWifiWork;

void Wifi_ResetSessionState(void) {
    sWifiSession.unk_0 = 0;
    sWifiSession.flag  = 0;
    sWifiSession.unk_4 = 0;
    sWifiWork.flag     = 1;
    if (((u8 *) gBattle) != NULL) {
        sWifiSession.unk_8 = gBattle->playTime;
    }
}
