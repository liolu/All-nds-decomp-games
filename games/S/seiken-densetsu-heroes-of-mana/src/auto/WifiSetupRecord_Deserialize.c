#include "m2c.h"

M2C_UNK WifiSetupStream_Deserialize(M2C_UNK, void *);       /* extern */
s32 WifiSetupStream_ReadU32(M2C_UNK);                   /* extern */

void WifiSetupRecord_Deserialize(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 8)    = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0xC)  = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0x14) = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0x18) = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0x1C) = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0x20) = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0x24) = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0x28) = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = WifiSetupStream_ReadU32(arg1);
    WifiSetupStream_Deserialize(arg1, arg0 + 0x34);
    WifiSetupStream_Deserialize(arg1, arg0 + 0x4C);
}
