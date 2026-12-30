#include "m2c.h"

M2C_UNK WifiSetupStream_WriteU16(M2C_UNK, s16);          /* extern */
M2C_UNK WifiSetupStream_WriteU32(M2C_UNK, s32);          /* extern */
M2C_UNK WifiSetupStream_WritePadding(M2C_UNK, M2C_UNK);      /* extern */

void WifiSetupScore_Serialize(void *arg0, M2C_UNK arg1) {
    WifiSetupStream_WriteU16(arg1, M2C_FIELD(arg0, s16 *, 8));
    WifiSetupStream_WritePadding(arg1, 2);
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x10));
    WifiSetupStream_WriteU16(arg1, M2C_FIELD(arg0, s16 *, 0x14));
    WifiSetupStream_WritePadding(arg1, 2);
}
