#include "m2c.h"

s32 WifiSetupRequest_SendQuery(s32, M2C_UNK, M2C_UNK);     /* extern */
s32 WifiSetupRequest_CanStart(M2C_UNK, s32);              /* extern */

s32 WifiSetupRequest_QueryFile(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (WifiSetupRequest_CanStart(1, arg0) == 0) {
        return 0;
    }
    return WifiSetupRequest_SendQuery(arg0 + 0x400, arg1, arg2);
}
