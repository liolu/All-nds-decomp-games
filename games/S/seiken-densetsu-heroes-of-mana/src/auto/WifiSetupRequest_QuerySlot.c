#include "m2c.h"

s32 WifiSetupRequest_SendQuery(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 WifiSetupRequest_CanStart(M2C_UNK, M2C_UNK);          /* extern */

s32 WifiSetupRequest_QuerySlot(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (WifiSetupRequest_CanStart(0, arg0) == 0) {
        return 0;
    }
    return WifiSetupRequest_SendQuery(arg0, arg1, arg2);
}
