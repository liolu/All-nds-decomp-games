/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void MI_CpuCopy8(void *, void *, s32);
void CPSi_big_div(u16 *, u16 *, u16 *, u16 *, s32, u16 *);
void CPSi_big_mult(u16 *, u16 *, u16 *, s32);
void CPSi_big_sub(u16 *, u16 *, u16 *, s32);
void CPSi_big_add(u16 *, u16 *, u16 *, s32);
s32 CPSi_big_sign(u16 *, s32);

void CPSi_big_modinv(u16 *a0, u16 *a1, u16 *a2, s32 n, u16 *buf) {
    u16 *p1 = buf + n;
    u16 *p2 = p1 + n;
    u16 *p3 = p2 + n;
    u16 *p4 = p3 + n;
    u16 *p5 = p4 + n;
    u16 *p6 = p5 + n;
    s32 sz  = n * 2;
    MI_CpuCopy8(a1, buf, sz);
    MI_CpuCopy8(a2, p2, sz);
    *(u16 *) ((u8 *) p2 + sz) = 1;
    if (CPSi_big_sign(buf, n) > 0) {
        do {
            CPSi_big_div(p1, p2, buf, p5, n, p6);
            MI_CpuCopy8(buf, p2, sz);
            MI_CpuCopy8(p5, buf, sz);
            CPSi_big_mult(p5, p1, p3, n);
            CPSi_big_sub(p5, p4, p5, n);
            MI_CpuCopy8(p3, p4, sz);
            MI_CpuCopy8(p5, p3, sz);
        } while (CPSi_big_sign(buf, n) > 0);
    }
    CPSi_big_add(p4, p4, a2, n);
    CPSi_big_div(0, p4, a2, a0, n, p6);
}
