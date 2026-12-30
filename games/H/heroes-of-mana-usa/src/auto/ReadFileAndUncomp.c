/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern s32 changePosNoForOverSea(s32, s32 *, void *);
extern u32 *ReadAnaFile(s32, s32, void *);
extern void *OS_AllocFromHeap(u32, s32, s32);
extern void MI_UncompressLZ8(u32 *, void *);
extern void OS_FreeToHeap(u32, s32, void *);
void *ReadFileAndUncomp(s32 archive, s32 fileNo, u32 *size, s32 unused) {
    u8 info[4];
    u8 work[0x28];
    u32 *packed;
    u32 length;
    void *data;
    s32 pos = changePosNoForOverSea(fileNo, &archive, work);
    packed  = ReadAnaFile(archive, pos, info);
    length  = *packed >> 8;
    *size   = length;
    data    = OS_AllocFromHeap(0, -1, length);
    MI_UncompressLZ8(packed, data);
    if (packed != 0) {
        OS_FreeToHeap(0, -1, packed);
    }
    return data;
}
