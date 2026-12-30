#include "m2c.h"

s32 DC_FlushRange(s32 *);
s32 MIi_CpuCopy16(s32 *, s32, s32);
extern M2C_UNK data_ov121_020f6d70;

void Wireless_CopyMainOam(s32 dstOffset, s32 size) {
    DC_FlushRange(&data_ov121_020f6d70);
    MIi_CpuCopy16(&data_ov121_020f6d70, dstOffset + 0x07000000, size);
}
