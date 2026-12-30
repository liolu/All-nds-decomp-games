/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void MI_CpuFill8(void *, s32, s32);
void CPSi_big_montmult(u16 *, u16 *, u16 *, s32, s32, u16 *, u16 *, u16 *, u16 *);
void CPSi_big_modinv(u16 *, u16 *, u16 *, s32, u16 *);
void CPSi_big_div(u16 *, u16 *, u16 *, u16 *, s32, u16 *);
void CPSi_big_mult(u16 *, u16 *, u16 *, s32);
void CPSi_big_sub_small(u16 *, u16 *, s32, s32);
s32 count_digits(u16 *, s32);
extern void *(*data_ov123_020da6c4)(s32);
extern void (*data_ov123_020da6f0)(void *);

void CPSi_big_montpower(u16 *out, u16 *base, u16 *exp, s32 n, u16 *mod) {
    u32 bits;
    s32 i;
    u16 *g;
    u16 *a;
    u16 *c;
    u16 *d;
    u16 *buf;
    u16 *b;
    u16 *e;
    s32 size;

    size = n * 0x16;
    buf  = data_ov123_020da6c4(size);
    if (buf == NULL) {
        return;
    }
    MI_CpuFill8(buf, 0, size);
    a         = buf + n;
    b         = a + n;
    c         = b + n;
    d         = c + n;
    e         = d + n;
    g         = e + n;
    bits      = count_digits(mod, n);
    buf[bits] = 1;
    CPSi_big_modinv(a, buf, mod, n, b);
    CPSi_big_mult(c, buf, a, n);
    CPSi_big_sub_small(a, c, 1, n);
    CPSi_big_div(a, a, mod, 0, n, g);
    CPSi_big_mult(b, base, buf, n);
    CPSi_big_div(0, b, mod, b, n, g);
    CPSi_big_div(0, buf, mod, out, n, g);
    for (i = 0; i < bits * 16; i++) {
        CPSi_big_montmult(out, e, (u16 *) 1, n, bits, mod, a, c, d);
        if (((u32) 0x8000 >> (i & 0xF)) & exp[(s32) (bits - (i >> 4) - 1)]) {
            CPSi_big_montmult(out, e, b, n, bits, mod, a, c, d);
        }
    }
    CPSi_big_montmult(out, e, 0, n, bits, mod, a, c, d);
    data_ov123_020da6f0(buf);
}
