#include "m2c.h"

s32 WifiSetupRequest_SendQuery(s32, s32, s32);
s32 WifiSetupRequest_CanStart(s32, s32);

s32 WifiSetupRequest_QueryFile(s32 fileId, s32 callback, s32 callbackArg) {
    if (WifiSetupRequest_CanStart(1, fileId) == 0) {
        return 0;
    }
    return WifiSetupRequest_SendQuery(fileId + 0x400, callback, callbackArg);
}
