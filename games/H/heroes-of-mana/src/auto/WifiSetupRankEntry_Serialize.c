#include "m2c.h"

M2C_UNK WifiSetupStream_Serialize(M2C_UNK, void *);       /* extern */
M2C_UNK WifiSetupStream_WriteU16(M2C_UNK, s16);          /* extern */
M2C_UNK WifiSetupStream_WriteU32(M2C_UNK, s32);          /* extern */
M2C_UNK WifiSetupStream_WriteBytes(M2C_UNK, void *, M2C_UNK); /* extern */
M2C_UNK WifiSetupStream_WritePadding(M2C_UNK, M2C_UNK);      /* extern */

void WifiSetupRankEntry_Serialize(void *arg0, M2C_UNK arg1) {
    WifiSetupStream_WriteU16(arg1, M2C_FIELD(arg0, s16 *, 8));
    WifiSetupStream_WritePadding(arg1, 2);
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x10));
    WifiSetupStream_WriteBytes(arg1, arg0 + 0x14, 8);
    WifiSetupStream_Serialize(arg1, arg0 + 0x1C);
    WifiSetupStream_Serialize(arg1, arg0 + 0x34);
}
