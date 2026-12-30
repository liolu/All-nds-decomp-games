#include "m2c.h"

s32 DC_FlushRange(s32 *);
s32 MIi_CpuCopy16(s32 *, s32, s32);
extern M2C_UNK data_ov116_020e22b8;

void Result_CopyMainOam(s32 offset, s32 size) {
    DC_FlushRange(&data_ov116_020e22b8);
    MIi_CpuCopy16(&data_ov116_020e22b8, offset + 0x07000000, size);
}
