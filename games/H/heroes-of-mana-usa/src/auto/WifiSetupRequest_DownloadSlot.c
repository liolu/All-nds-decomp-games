#include "m2c.h"

s32 WifiSetupRequest_SendDownload(s32, s32, s32, s32, s32);
s32 WifiSetupRequest_CanStart(s32, s32);

s32 WifiSetupRequest_DownloadSlot(s32 slot, s32 buffer, s32 bufferSize, s32 callback, s32 callbackArg) {
    if (WifiSetupRequest_CanStart(0, slot) == 0) {
        return 0;
    }
    return WifiSetupRequest_SendDownload(slot, buffer, bufferSize, callback, callbackArg);
}
