/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void MI_CpuFill8(void *, s32, s32);
void func_ov123_02074a5c(u16 *, u16 *, u16 *, s32, s32, u16 *, u16 *, u16 *, u16 *);
void func_ov123_02074ba0(u16 *, u16 *, u16 *, s32, u16 *);
void func_ov123_02074eb4(u16 *, u16 *, u16 *, u16 *, s32, u16 *);
void func_ov123_0207527c(u16 *, u16 *, u16 *, s32);
void func_ov123_020753bc(u16 *, u16 *, s32, s32);
s32 func_ov123_02075694(u16 *, s32);
extern void *(*data_ov123_020da6c4)(s32);
extern void (*data_ov123_020da6f0)(void *);

void func_ov123_02074824(u16 *out, u16 *base, u16 *exp, s32 n, u16 *mod) {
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
    bits      = func_ov123_02075694(mod, n);
    buf[bits] = 1;
    func_ov123_02074ba0(a, buf, mod, n, b);
    func_ov123_0207527c(c, buf, a, n);
    func_ov123_020753bc(a, c, 1, n);
    func_ov123_02074eb4(a, a, mod, 0, n, g);
    func_ov123_0207527c(b, base, buf, n);
    func_ov123_02074eb4(0, b, mod, b, n, g);
    func_ov123_02074eb4(0, buf, mod, out, n, g);
    for (i = 0; i < bits * 16; i++) {
        func_ov123_02074a5c(out, e, (u16 *) 1, n, bits, mod, a, c, d);
        if (((u32) 0x8000 >> (i & 0xF)) & exp[(s32) (bits - (i >> 4) - 1)]) {
            func_ov123_02074a5c(out, e, b, n, bits, mod, a, c, d);
        }
    }
    func_ov123_02074a5c(out, e, 0, n, bits, mod, a, c, d);
    data_ov123_020da6f0(buf);
}
