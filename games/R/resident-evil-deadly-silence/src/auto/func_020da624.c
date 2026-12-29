/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    void *in;
    s32 nsmpl;
    s32 blklen;
    s32 blknbyte;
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
    s8 unkC;
    s8 unkD;
    s8 nch;
    s8 unkF;
    u8 unk_10[0x30];
    s32 unk40;
    s32 unk44;
    Expand exp;
    s32 unk74;
    void (*getwr)(void *obj, s32 *wpos, s32 *room, s32 *total);
    void *getwrObj;
    void (*addwr)(void *obj, s32 nbyte, s32 nsmpl);
    void *addwrObj;
    s32 unk88;
    s32 unk8C;
    s32 dnsmpl;
    s32 dnbyte;
} Adxb;

s32 func_020e30f4(void *dec);

void func_020da624(Adxb *adxb) {
    Expand *exp = &adxb->exp;
    u16 *in     = (u16 *) exp->in;
    s16 *left;
    s16 *right;
    s32 i;
    s32 n;
    s32 wpos;
    s16 *out;

    if (adxb->stat == 1 && func_020e30f4(adxb->dec) == 0) {
        adxb->getwr(adxb->getwrObj, &exp->wpos, &exp->room, &exp->total);
        wpos = exp->wpos;
        out  = exp->out;
        left = out + wpos;
        n    = exp->outsize - wpos;
        if (n > exp->room) {
            n = exp->room;
        }
        if (n > exp->nsmpl) {
            n = exp->nsmpl;
        }
        if (adxb->nch == 2) {
            right = out + (exp->outstep + wpos);
            for (i = 0; i < n; i++) {
                left[i]  = ((in[i * 2] >> 8) & 0xFF) | ((in[i * 2] << 8) & 0xFF00);
                right[i] = ((in[i * 2 + 1] >> 8) & 0xFF) | ((in[i * 2 + 1] << 8) & 0xFF00);
            }
        } else {
            for (i = 0; i < n; i++) {
                left[i] = ((in[i] >> 8) & 0xFF) | ((in[i] << 8) & 0xFF00);
            }
        }
        adxb->dnsmpl = n;
        adxb->dnbyte = n * 2 * adxb->nch;
        adxb->stat   = 2;
    }
    if (adxb->stat != 2) {
        return;
    }
    adxb->addwr(adxb->addwrObj, adxb->dnbyte, adxb->dnsmpl);
    adxb->stat = 3;
}
