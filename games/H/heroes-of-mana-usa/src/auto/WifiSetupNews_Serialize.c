#include "m2c.h"

M2C_UNK WifiSetupStream_WriteU32(M2C_UNK, s32);          /* extern */

void WifiSetupNews_Serialize(void *arg0, M2C_UNK arg1) {
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 8));
}
