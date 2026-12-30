#include "m2c.h"

s16 WifiSetupStream_ReadU16(M2C_UNK);                   /* extern */
s32 WifiSetupStream_ReadU32(M2C_UNK);                   /* extern */
M2C_UNK WifiSetupStream_Skip(M2C_UNK, M2C_UNK);      /* extern */

void WifiSetupScore_Deserialize(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 8) = WifiSetupStream_ReadU16(arg1);
    WifiSetupStream_Skip(arg1, 2);
    M2C_FIELD(arg0, s32 *, 0xC)  = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s16 *, 0x14) = WifiSetupStream_ReadU16(arg1);
    WifiSetupStream_Skip(arg1, 2);
}
