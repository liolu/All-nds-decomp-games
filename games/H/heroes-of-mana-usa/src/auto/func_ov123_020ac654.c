/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

void func_02021318(u8 *, u8 *, s32);
void func_ov123_020ab818(u8 *, u8 *, s32, s32, s32);

static inline u16 swap16(u16 x) {
    return ((x >> 8) & 0xff) | ((x << 8) & 0xff00);
}

s32 func_ov123_020ac654(u8 *start, s32 port, u8 *hdr, s32 len, s32 enc) {
    u8 *pkt;
    u32 sum;
    u8 *p;

    pkt          = start;
    sum          = 0;
    hdr[0]       = 0;
    hdr[1]       = 0;
    hdr[2]       = 0;
    hdr[3]       = 0;
    hdr[4]       = 0;
    hdr[5]       = 0;
    hdr[6]       = 0;
    hdr[7]       = 0;
    *(u16 *) hdr = swap16(len - 8);
    if (enc) {
        func_ov123_020ab818(start + 6, hdr, len, enc, 0x10);
        len += 8;
    } else {
        func_02021318(start + 6, hdr, len);
    }
    start[0]             = 0;
    start[1]             = 0;
    start[2]             = 0;
    start[3]             = 0;
    start[4]             = 0;
    start[5]             = 0;
    *(u16 *) start       = swap16(port);
    *(u16 *) (start + 2) = swap16(len);
    pkt += 6;
    pkt += len;
    for (p = start; p < pkt; p++) {
        sum += *p;
    }
    *(u16 *) pkt = swap16(sum);
    return pkt + 2 - start;
}
