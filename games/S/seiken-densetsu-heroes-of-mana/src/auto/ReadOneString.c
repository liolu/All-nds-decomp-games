/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 data_02038540[];
s32 func_02014248(void *, s32, s32);
s32 func_020142b4(void *, void *, s32);
void func_02010910(void);
u8 *func_0200f948(u32, s32, s32);
void func_0200f8d4(u32, s32, void *);
u8 *ReadOneString(u8 *base, s32 idx, s32 *outSize) {
    s32 size;
    u8 *buf;
    u8 *start;
    u8 *hdr;
    if (func_02014248(data_02038540, (s32) (base + 0xc + idx * 3), 0) == 0) {
        func_02010910();
    }
    hdr = func_0200f948(0, -1, 6);
    if (func_020142b4(data_02038540, hdr, 6) == 0) {
        func_02010910();
    }
    start = base + (hdr[0] | (hdr[1] << 8) | (hdr[2] << 16));
    size  = (base + (hdr[3] | (hdr[4] << 8) | (hdr[5] << 16))) - start;
    if (hdr != 0) {
        func_0200f8d4(0, -1, hdr);
    }
    if (size == 0) {
        size = 6;
    }
    buf      = func_0200f948(0, -1, size);
    *outSize = size;
    if (func_02014248(data_02038540, (s32) start, 0) == 0) {
        func_02010910();
    }
    if (func_020142b4(data_02038540, buf, size) == 0) {
        func_02010910();
    }
    return buf;
}
