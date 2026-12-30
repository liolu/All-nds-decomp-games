#include "m2c.h"

M2C_UNK WifiSetupStream_Deserialize(M2C_UNK, void *);       /* extern */
s16 WifiSetupStream_ReadU16(M2C_UNK);                   /* extern */
s32 WifiSetupStream_ReadU32(M2C_UNK);                   /* extern */
void *WifiSetupStream_TakeBytes(M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK WifiSetupStream_Skip(M2C_UNK, M2C_UNK);      /* extern */

void WifiSetupRankEntry_Deserialize(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    M2C_FIELD(arg0, s16 *, 8) = WifiSetupStream_ReadU16(arg1);
    WifiSetupStream_Skip(arg1, 2);
    M2C_FIELD(arg0, s32 *, 0xC)  = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = WifiSetupStream_ReadU32(arg1);
    temp_r0                      = WifiSetupStream_TakeBytes(arg1, 8);
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) M2C_FIELD(temp_r0, u16 *, 0);
    M2C_FIELD(arg0, u8 *, 0x16)  = (u8) M2C_FIELD(temp_r0, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0x17)  = (u8) M2C_FIELD(temp_r0, u8 *, 3);
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) M2C_FIELD(temp_r0, u16 *, 4);
    M2C_FIELD(arg0, u8 *, 0x1A)  = (u8) M2C_FIELD(temp_r0, u8 *, 6);
    M2C_FIELD(arg0, u8 *, 0x1B)  = (u8) M2C_FIELD(temp_r0, u8 *, 7);
    WifiSetupStream_Deserialize(arg1, arg0 + 0x20);
    WifiSetupStream_Deserialize(arg1, arg0 + 0x38);
}
