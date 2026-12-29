/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Bits Bits;

typedef struct Alloc {
    s32 f0;
    s32 bits;
    s32 f8[94];
} Alloc;

typedef struct Frame {
    s32 f0;
    s32 nch;
    s32 f8;
    s32 fc;
    s32 sblimit;
    s32 jsbound;
    Alloc *alloc;
} Frame;

s32 func_020ec950(Bits *bits, s32 n);

void func_020e956c(Bits *bits, Frame *fr, s32 (*out)[32]) {
    s32 ch;
    s32 sblimit = fr->sblimit;
    s32 sb;
    s32 nch      = fr->nch;
    Alloc *alloc = fr->alloc;
    s32 jsbound  = fr->jsbound;

    for (sb = 0; sb < jsbound; sb++) {
        for (ch = 0; ch < nch; ch++) {
            out[ch][sb] = func_020ec950(bits, alloc[sb].bits);
        }
    }
    for (sb = jsbound; sb < sblimit; sb++) {
        out[1][sb] = func_020ec950(bits, alloc[sb].bits);
        out[0][sb] = out[1][sb];
    }
    for (sb = sblimit; sb < 32; sb++) {
        for (ch = 0; ch < nch; ch++) {
            out[ch][sb] = 0;
        }
    }
}
