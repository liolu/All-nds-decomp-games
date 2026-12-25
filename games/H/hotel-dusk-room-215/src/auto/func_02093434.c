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

void func_02093434(PalObj *arg0) {
    s32 k;
    s32 i;
    s32 n;
    u16 s;

    k = (arg0->hdr.count >> 4) - arg0->hdr.val;
    k = k * k * k;
    i = 0;
    n = arg0->hdr.count;
    if (n > 0) {
        do {
            s = arg0->src[i];
            if (k <= ((s & 0x7C00) >> 10) * ((s & 0x1F) * ((s & 0x3E0) >> 5))) {
                arg0->dst[i] = 0x7FFF;
            }
            i += 1;
        } while (i < arg0->hdr.count);
    }
}
