#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_RunMessageBox(s32, s32);
extern WifiWork sWifiWork;

void Wifi_ShowMessage(s32 messageNo, s32 boxType) {
    sWifiWork.mode           = messageNo;
    sWifiWork.messageBoxType = 1;
    Wifi_RunMessageBox(messageNo, boxType);
}
