#include "m2c.h"

s32 MIi_CheckAnotherAutoDMA(s32, s32);
s32 MIi_CheckDma0SourceAddress(s32, s32, s32, s32);
s32 MIi_DmaSetParams(s32, s32, s32, s32);

void MIi_CardDmaCopy32(s32 dmaNo, s32 src, s32 dst, s32 size) {
    MIi_CheckAnotherAutoDMA(dmaNo, -1);
    MIi_CheckDma0SourceAddress(dmaNo, src, size, 0x01000000);
    if (size == 0) {
        return;
    }
    while (*(volatile u32 *) ((((dmaNo * 3) + 2) * 4 + 0xB0) + 0x04000000) & 0x80000000) {
    }
    MIi_DmaSetParams(dmaNo, src, dst, 0xAF000001);
}
