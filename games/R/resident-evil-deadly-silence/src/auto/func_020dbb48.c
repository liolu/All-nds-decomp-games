/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    void *in;
    s32 nblk;
    s32 nch;
    s32 blklen;
    s32 blknsmpl;
    s16 *out;
    s32 outsize;
    s32 outstep;
    s32 wpos;
    s32 room;
    s32 total;
} Expand;

typedef struct {
    u8 unk_00[0x48];
    Expand exp;
} Adxb;

void func_020dbc58(Adxb *adxb, s32 n);
void func_020dbca8(Adxb *adxb, s32 n);

void func_020dbb48(Adxb *adxb) {
    s32 total;
    s32 ntotal;
    s32 rest;
    s32 nroom;
    s32 last;
    s32 blknsmpl;
    s32 nb;
    s32 room;
    s32 wpos;
    s32 nout;
    s32 n;
    Expand *exp;
    s32 nch;
    s32 outsize;

    exp     = &adxb->exp;
    n       = exp->nblk / exp->nch;
    total   = exp->total;
    last    = total + exp->blknsmpl - 1;
    wpos    = exp->wpos;
    room    = exp->room;
    ntotal  = last / exp->blknsmpl;
    rest    = exp->blknsmpl - 1 - last % exp->blknsmpl;
    outsize = exp->outsize;
    nout    = (exp->blknsmpl + (outsize - wpos) - 1) / exp->blknsmpl;
    nb      = nout * exp->blknsmpl;
    if (ntotal < nout) {
        if (wpos + nb - rest < outsize) {
            nout++;
        }
    }
    if (total < room) {
        room += rest;
    }
    nroom = room / exp->blknsmpl;
    if (n > nroom) {
        n = nroom;
    }
    if (n > ntotal) {
        n = ntotal;
    }
    if (n > nout) {
        n = nout;
    }
    if (exp->nch == 2) {
        func_020dbc58(adxb, n);
    } else {
        func_020dbca8(adxb, n);
    }
}
