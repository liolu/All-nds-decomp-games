/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 data_02036744[];
s32 FS_SeekFile(void *, s32, s32);
s32 func_0201360c(void *, void *, s32);
void func_0200fddc(void);
u8 *func_0200ed38(u32, s32, s32);
void OS_FreeToHeap(u32, s32, void *);
u8 *ReadOneString(u8 *base, s32 idx, s32 *outSize) {
    s32 size;
    u8 *buf;
    u8 *start;
    u8 *hdr;
    if (FS_SeekFile(data_02036744, (s32) (base + 0xc + idx * 3), 0) == 0) {
        func_0200fddc();
    }
    hdr = func_0200ed38(0, -1, 6);
    if (func_0201360c(data_02036744, hdr, 6) == 0) {
        func_0200fddc();
    }
    start = base + (hdr[0] | (hdr[1] << 8) | (hdr[2] << 16));
    size  = (base + (hdr[3] | (hdr[4] << 8) | (hdr[5] << 16))) - start;
    if (hdr != 0) {
        OS_FreeToHeap(0, -1, hdr);
    }
    if (size == 0) {
        size = 6;
    }
    buf      = func_0200ed38(0, -1, size);
    *outSize = size;
    if (FS_SeekFile(data_02036744, (s32) start, 0) == 0) {
        func_0200fddc();
    }
    if (func_0201360c(data_02036744, buf, size) == 0) {
        func_0200fddc();
    }
    return buf;
}
