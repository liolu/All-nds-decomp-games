#include "m2c.h"

s32 DC_FlushRange(s32 *);
s32 MIi_CpuCopy16(s32 *, s32, s32);
extern M2C_UNK data_ov115_020e9170;

void Option_CopyMainOam(s32 dstOffset, s32 size) {
    DC_FlushRange(&data_ov115_020e9170);
    MIi_CpuCopy16(&data_ov115_020e9170, dstOffset + 0x07000000, size);
}
