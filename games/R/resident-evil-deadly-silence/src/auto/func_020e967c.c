/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct Hdr {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 mode;
    s32 modeExt;
} Hdr;

typedef struct Frame {
    s32 inited;
    s32 nch;
    s32 f8;
    s32 fc;
    s32 sblimit;
    s32 jsbound;
    s32 alloc;
} Frame;

s32 func_020e9744(Hdr *h, s32 nch, s32 *alloc);

void func_020e967c(Hdr *h, Frame *fr) {
    if (fr->inited == 0) {
        if (h->mode == 3) {
            fr->nch = 1;
        } else {
            fr->nch = 2;
        }
    }
    if (h->f4 != 2) {
        fr->sblimit = 32;
    } else {
        fr->sblimit = func_020e9744(h, fr->nch, &fr->alloc);
    }
    if (h->mode != 1) {
        fr->jsbound = fr->sblimit;
    } else {
        fr->jsbound = data_021314f0[h->f4][h->modeExt];
    }
    if (fr->inited == 0) {
        fr->f8 = data_021314ac[h->f0][h->f10];
    }
}
