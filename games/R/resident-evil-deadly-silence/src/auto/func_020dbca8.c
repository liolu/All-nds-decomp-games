/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 in;
    u8 unk_04[0x10];
    s16 *out;
    u8 unk_18[4];
    s32 outstep;
    s32 wpos;
} Expand;

typedef struct {
    u8 unk_00[8];
    s32 dec;
    u8 unk_0c[0x3C];
    Expand exp;
} Adxb;

void func_020e3070(s32 dec);
void func_020e30c0(s32 dec, s32 in, s32 n, s16 *out, s32 arg4);

void func_020dbca8(Adxb *adxb, s32 n) {
    Expand *exp;
    s32 wpos;
    s32 in;
    s32 zero;
    s16 *out;
    s32 dec;

    exp  = &adxb->exp;
    dec  = adxb->dec;
    out  = exp->out;
    wpos = exp->wpos;
    out  = out + wpos;
    zero = 0;
    in   = exp->in;
    func_020e30c0(dec, exp->in, n, out, zero);
    func_020e3070(dec);
}
