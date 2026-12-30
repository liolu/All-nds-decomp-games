/* compiler: 1.2/base */
#include "m2c.h"

extern void MI_CpuFill8(void *, s32, s32);
extern void MI_CpuCopy8(void *, void *, s32);
extern void *memmove(void *, const void *, u32);
extern s32 count_digits(u16 *, s32);
extern u64 get48bits_1(u16 *);
extern u64 get48bits_2(u16 *);
extern u64 get48bits_3(u16 *);
extern u64 get64bits(u16 *);
extern void CPSi_big_mult_small(u16 *, u16 *, u32, s32);
extern s32 CPSi_big_compare(u16 *, u16 *, s32);
extern void CPSi_big_sub(u16 *, u16 *, u16 *, s32);

void CPSi_big_div(u16 *quot, u16 *a, u16 *b, u16 *rem, s32 n, u16 *tmp) {
    s32 lb;
    s32 la;
    u64 d;
    s32 i;
    u32 q;
    u16 *t;
    u16 *lo;
    u16 *hi;
    t  = tmp;
    lo = t + n;
    hi = lo + n;
    MI_CpuFill8(lo, 0, n * 4);
    la = count_digits(a, n);
    lb = count_digits(b, n);
    if (la > 0 && lb > 0) {
        i = lb + (n - la) - 1;
        if (i >= n) {
            MI_CpuCopy8(a, hi, n * sizeof(u16));
        } else {
            MI_CpuCopy8(a, lo + i, la * sizeof(u16));
            if (lb > 2) {
                d = get48bits_3(b + lb - 1);
            } else if (lb > 1) {
                d = get48bits_2(b + lb - 1);
            } else {
                d = get48bits_1(b + lb - 1);
            }
            for (; i < n; i++) {
                memmove(lo + 1, lo, ((u32) n * 2 - 1) * 2);
                q = get64bits(hi + lb) / d;
                if (q > 0xFFFF) {
                    q = 0xFFFF;
                }
                while (1) {
                    CPSi_big_mult_small(t, b, (u16) q, n);
                    if (CPSi_big_compare(hi, t, n) >= 0) {
                        break;
                    }
                    q--;
                }
                CPSi_big_sub(hi, hi, t, n);
                lo[0] = q;
            }
        }
    }
    if (quot != NULL) {
        MI_CpuCopy8(lo, quot, n * sizeof(u16));
    }
    if (rem != NULL) {
        MI_CpuCopy8(hi, rem, n * sizeof(u16));
    }
}
