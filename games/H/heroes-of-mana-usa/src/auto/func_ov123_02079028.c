/* compiler: 1.2/base */
#include "m2c.h"

extern void MI_CpuFill8(void *, s32, s32);
extern void MI_CpuCopy8(void *, void *, s32);
extern void *func_02021338(void *, const void *, u32);
extern s32 func_ov123_02079808(u16 *, s32);
extern u64 func_ov123_020788a4(u16 *);
extern u64 func_ov123_020788b0(u16 *);
extern u64 func_ov123_020788c0(u16 *);
extern u64 func_ov123_020788d4(u16 *);
extern void func_ov123_0207936c(u16 *, u16 *, u32, s32);
extern s32 func_ov123_020794f4(u16 *, u16 *, s32);
extern void func_ov123_020795a4(u16 *, u16 *, u16 *, s32);

void func_ov123_02079028(u16 *quot, u16 *a, u16 *b, u16 *rem, s32 n, u16 *tmp) {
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
    la = func_ov123_02079808(a, n);
    lb = func_ov123_02079808(b, n);
    if (la > 0 && lb > 0) {
        i = lb + (n - la) - 1;
        if (i >= n) {
            MI_CpuCopy8(a, hi, n * sizeof(u16));
        } else {
            MI_CpuCopy8(a, lo + i, la * sizeof(u16));
            if (lb > 2) {
                d = func_ov123_020788c0(b + lb - 1);
            } else if (lb > 1) {
                d = func_ov123_020788b0(b + lb - 1);
            } else {
                d = func_ov123_020788a4(b + lb - 1);
            }
            for (; i < n; i++) {
                func_02021338(lo + 1, lo, ((u32) n * 2 - 1) * 2);
                q = func_ov123_020788d4(hi + lb) / d;
                if (q > 0xFFFF) {
                    q = 0xFFFF;
                }
                while (1) {
                    func_ov123_0207936c(t, b, (u16) q, n);
                    if (func_ov123_020794f4(hi, t, n) >= 0) {
                        break;
                    }
                    q--;
                }
                func_ov123_020795a4(hi, hi, t, n);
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
