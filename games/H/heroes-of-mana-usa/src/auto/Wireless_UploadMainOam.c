#include "m2c.h"

M2C_UNK DC_FlushRange(M2C_UNK *);                   /* extern */
M2C_UNK MIi_CpuCopy16(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_ov121_020f6d50;

void Wireless_UploadMainOam(s32 arg0, M2C_UNK arg1) {
    DC_FlushRange(&data_ov121_020f6d50);
    MIi_CpuCopy16(&data_ov121_020f6d50, arg0 + 0x07000000, arg1);
}
