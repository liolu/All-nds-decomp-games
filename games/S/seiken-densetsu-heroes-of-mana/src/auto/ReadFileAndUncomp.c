/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u32 *ReadAnaFile(s32, s32, void *);
extern void *OS_AllocFromHeap(u32, s32, s32);
extern void MI_UncompressLZ8(u32 *, void *);
extern void OS_FreeToHeap(u32, s32, void *);
void *ReadFileAndUncomp(s32 a, s32 b, u32 *size, s32 d) {
    u8 v[4];
    u32 *src;
    u32 len;
    void *dst;
    src   = ReadAnaFile(a, b, v);
    len   = *src >> 8;
    *size = len;
    dst   = OS_AllocFromHeap(0, -1, len);
    MI_UncompressLZ8(src, dst);
    if (src != 0) {
        OS_FreeToHeap(0, -1, src);
    }
    return dst;
}
