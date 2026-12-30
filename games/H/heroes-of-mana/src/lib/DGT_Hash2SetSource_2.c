/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct DGTHash2Context {
    u32 state[5];
    u32 bitsLo;
    s32 bitsHi;
    s32 bufferedSize;
    u8 buffer[0x40];
} DGTHash2Context;

void MI_CpuCopy8(s32, s32, s32);
extern s32 (*sDayOfYearTable)(s32, s32, s32);

void DGT_Hash2SetSource(s32 context, s32 src, s32 len) {
    s32 used;
    s32 fill;
    s32 block;
    s32 bulkLen;
    s32 remaining;
    s32 data;
    u32 oldBits;
    u32 newBits;

    remaining = len;
    data      = src;
    block     = context + 0x20;
    if (remaining == 0) {
        return;
    }
    oldBits = ((DGTHash2Context *) context)->bitsLo;
    newBits = oldBits + (remaining * 8);
    if (newBits < oldBits) {
        ((DGTHash2Context *) context)->bitsHi += 1;
    }
    ((DGTHash2Context *) context)->bitsHi += (u32) remaining >> 0x1D;
    ((DGTHash2Context *) context)->bitsLo = newBits;
    used                                  = ((DGTHash2Context *) context)->bufferedSize;
    if (used != 0) {
        if ((u32) (used + remaining) >= 0x40U) {
            fill = 0x40 - used;
            MI_CpuCopy8(data, block + used, fill);
            remaining -= fill;
            data += fill;
            sDayOfYearTable(context, block, 0x40);
            ((DGTHash2Context *) context)->bufferedSize = 0;
            goto block_8;
        }
        MI_CpuCopy8(data, block + used, remaining);
        ((DGTHash2Context *) context)->bufferedSize += remaining;
        return;
    }
block_8:
    if ((u32) remaining >= 0x40U) {
        bulkLen = remaining & ~0x3F;
        remaining -= bulkLen;
        if (!(data & 3)) {
            sDayOfYearTable(context, data, bulkLen);
            data += bulkLen;
        } else {
            do {
                MI_CpuCopy8(data, block, 0x40);
                data += 0x40;
                sDayOfYearTable(context, block, 0x40);
                bulkLen -= 0x40;
            } while (bulkLen > 0);
        }
    }
    ((DGTHash2Context *) context)->bufferedSize = remaining;
    if (remaining == 0) {
        return;
    }
    MI_CpuCopy8(data, block, remaining);
}
