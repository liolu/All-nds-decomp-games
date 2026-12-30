#include "m2c.h"

s32 DC_FlushRange(s32 *);
s32 MIi_CpuCopy16(s32 *, s32, s32);
extern M2C_UNK data_ov120_020ef64c;

void FreeBattle_CopyMainOam(s32 dstOffset, s32 size) {
    DC_FlushRange(&data_ov120_020ef64c);
    MIi_CpuCopy16(&data_ov120_020ef64c, dstOffset + 0x07000000, size);
}
