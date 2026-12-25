#include "m2c.h"

typedef struct PalHdr {
    s8 unk_00[0xE];
    u16 count;
    u16 val;
} PalHdr;

typedef struct PalObj {
    u16 *dst;
    u16 *src;
    s8 unk_08[0x200 - 8];
    PalHdr hdr;
} PalObj;

void func_020933c8(PalObj *arg0) {
    s32 cube;
    s32 i;
    s32 n;
    u16 s;

    cube = arg0->hdr.val * arg0->hdr.val * arg0->hdr.val;

    i = 0;
    n = arg0->hdr.count;
    if (n > 0) {
        do {
            s = arg0->src[i];
            if (cube >= ((s & 0x7C00) >> 10) * ((s & 0x1F) * ((s & 0x3E0) >> 5))) {
                arg0->dst[i] = s;
            }
            i += 1;
        } while (i < arg0->hdr.count);
    }
}
