#include "m2c.h"
#include "ov122_state.h"

void Wifi_SetSaveWaitCallback(s32 callback) {
    sWifiBackup.waitCallback = callback;
}
