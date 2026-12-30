#include "m2c.h"

s32 WifiSetupRequest_SendDownload(s32, s32, s32, s32, s32);
s32 WifiSetupRequest_CanStart(s32, s32);

s32 WifiSetupRequest_DownloadFile(s32 fileId, s32 buffer, s32 bufferSize, s32 callback, s32 callbackArg) {
    if (WifiSetupRequest_CanStart(1, fileId) == 0) {
        return 0;
    }
    return WifiSetupRequest_SendDownload(fileId + 0x400, buffer, bufferSize, callback, callbackArg);
}
