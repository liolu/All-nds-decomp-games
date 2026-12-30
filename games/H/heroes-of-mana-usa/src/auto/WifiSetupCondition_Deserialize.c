#include "m2c.h"

s16 WifiSetupStream_ReadU16(M2C_UNK);                   /* extern */
M2C_UNK WifiSetupStream_Skip(M2C_UNK, M2C_UNK);      /* extern */

void WifiSetupCondition_Deserialize(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 4) = WifiSetupStream_ReadU16(arg1);
    M2C_FIELD(arg0, s16 *, 6) = WifiSetupStream_ReadU16(arg1);
    M2C_FIELD(arg0, s16 *, 8) = WifiSetupStream_ReadU16(arg1);
    WifiSetupStream_Skip(arg1, 2);
}
