#include "m2c.h"

s32 DC_FlushRange(s32 *);
s32 MIi_CpuCopy16(s32 *, s32, s32);
extern M2C_UNK sWorldMapOamBuffer;

void WorldMap_CopyMainOam(s32 dstOffset, s32 size) {
    DC_FlushRange(&sWorldMapOamBuffer);
    MIi_CpuCopy16(&sWorldMapOamBuffer, dstOffset + 0x07000000, size);
}
