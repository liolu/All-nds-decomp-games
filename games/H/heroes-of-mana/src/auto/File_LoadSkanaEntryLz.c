#include "m2c.h"

u32 *File_LoadSkanaEntry(s32, s32, s32 *);
s32 OS_AllocFromHeap(s32, s32);
s32 OS_FreeToHeap(s32, s32, u32 *);
s32 MI_UncompressLZ8(u32 *, s32);

s32 File_LoadSkanaEntryLz(s32 depth, s32 indexPath, u32 *outSize) {
    s32 packedSize;
    s32 dst;
    u32 *src;

    src      = File_LoadSkanaEntry(depth, indexPath, &packedSize);
    *outSize = *src >> 8;
    dst      = OS_AllocFromHeap(0, -1);
    MI_UncompressLZ8(src, dst);
    if (src != NULL) {
        OS_FreeToHeap(0, -1, src);
    }
    return dst;
}
