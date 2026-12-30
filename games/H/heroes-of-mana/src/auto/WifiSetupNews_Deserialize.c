#include "m2c.h"

s32 WifiSetupStream_ReadU32(M2C_UNK);                   /* extern */

void WifiSetupNews_Deserialize(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 8) = WifiSetupStream_ReadU32(arg1);
}
