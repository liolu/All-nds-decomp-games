#include "m2c.h"

M2C_UNK WifiSetupStream_Deserialize(M2C_UNK, void *);       /* extern */
s16 WifiSetupStream_ReadU16(M2C_UNK);                   /* extern */
s32 WifiSetupStream_ReadU32(M2C_UNK);                   /* extern */

void WifiSetupOffer_Deserialize(void *arg0, M2C_UNK arg1) {
    WifiSetupStream_Deserialize(arg1, arg0 + 4);
    M2C_FIELD(arg0, s16 *, 0x10) = WifiSetupStream_ReadU16(arg1);
    M2C_FIELD(arg0, s16 *, 0x12) = WifiSetupStream_ReadU16(arg1);
    M2C_FIELD(arg0, s32 *, 0x14) = WifiSetupStream_ReadU32(arg1);
    WifiSetupStream_Deserialize(arg1, arg0 + 0x18);
    WifiSetupStream_Deserialize(arg1, arg0 + 0xE8);
}
