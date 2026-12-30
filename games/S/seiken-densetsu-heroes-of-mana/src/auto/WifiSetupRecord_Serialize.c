#include "m2c.h"

M2C_UNK WifiSetupStream_Serialize(M2C_UNK, void *);       /* extern */
M2C_UNK WifiSetupStream_WriteU32(M2C_UNK, s32);          /* extern */

void WifiSetupRecord_Serialize(void *arg0, M2C_UNK arg1) {
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 8));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x10));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x14));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x18));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x1C));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x20));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x24));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x28));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x2C));
    WifiSetupStream_Serialize(arg1, arg0 + 0x30);
    WifiSetupStream_Serialize(arg1, arg0 + 0x48);
}
