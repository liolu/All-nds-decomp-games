/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    void *in;
    s32 nsmpl;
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
    s32 unk0;
    s32 stat;
    void *dec;
    u8 unk_0c[0x34];
    s32 loopEnd;
    s32 loopArg;
    Expand exp;
    u8 pad74[0x1C];
    s32 dnsmpl;
    s32 dnbyte;
} Adxb;

s32 func_020e3024(void *dec);
void func_020dbae4(s16 *out, s32 pos, s32 arg, s32 n);
void func_020dbad0(s16 *out, s32 pos, s32 arg, s32 n);

void func_020db9d4(Adxb *adxb) {
    Expand *exp;
    s32 blknsmpl;
    s32 over;
    s32 blklen;
    s32 wpos;
    s32 loopEnd;
    s16 *out;
    s32 loopArg;
    s32 rest;
    s32 nblk;
    s32 nch;
    s32 last;
    s32 n;

    exp      = &adxb->exp;
    blknsmpl = exp->blknsmpl;
    last     = exp->total + blknsmpl - 1;
    blklen   = exp->blklen;
    wpos     = exp->wpos;
    out      = exp->out;
    loopEnd  = adxb->loopEnd;
    loopArg  = adxb->loopArg;
    rest     = blknsmpl - 1 - last % blknsmpl;
    nblk     = func_020e3024(adxb->dec);
    nch      = exp->nch;
    n        = nblk * blknsmpl / nch;
    over     = last / blknsmpl;
    over *= nch;
    if (over <= nblk) {
        n -= rest;
    }
    adxb->dnsmpl = n;
    adxb->dnbyte = nblk * blklen;
    if (wpos + n < loopEnd) {
        return;
    }
    over = wpos + n - loopEnd;
    if (exp->nch == 2) {
        func_020dbae4(out, loopEnd, loopArg, over);
    } else {
        func_020dbad0(out, loopEnd, loopArg, over);
    }
}
