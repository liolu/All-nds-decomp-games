#include "m2c.h"

s32 WifiSetupRequest_SendDownload(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 WifiSetupRequest_CanStart(M2C_UNK, M2C_UNK);          /* extern */

s32 WifiSetupRequest_DownloadSlot(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    if (WifiSetupRequest_CanStart(0, arg0) == 0) {
        return 0;
    }
    return WifiSetupRequest_SendDownload(arg0, arg1, arg2, arg3, arg4);
}
