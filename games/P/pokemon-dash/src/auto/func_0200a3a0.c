/* compiler: 1.2/b56 */
#include "m2c.h"

typedef struct Vec3 {
    s32 v[3];
} Vec3;
extern s32 func_0200c6c0(void *);
extern s32 func_0200c760(void *);
extern s32 func_0200d5c0(s32);
extern void func_020234ec(void *, Vec3 *, Vec3 *);
extern s32 func_02023954(void *);
extern s32 func_020239a0(void *);
extern s32 func_020239ec(void *);
extern s32 func_02023a34(void *);
extern s32 func_02023a80(void *);
extern s32 func_02023acc(void *);
extern s32 func_02030b08(void *, s32);
extern s32 func_02045d5c(void);
extern void func_02063070(s32, s32, s32);
extern s32 func_02081da4(s32, s32);
extern void func_02088ffc(s32, s32, s32);
extern s32 func_02099494(s32, s32);
extern s32 func_020996b4(void *);
extern s32 func_020b1018(s32, s32);
extern s32 func_020b1708(void);
extern void func_020b1c94(s32, s32);
extern s32 lbl_020b1880(s32);
extern u8 *data_020d5164;

static inline s32 cnt(u8 *a) {
    s32 x = *(volatile s32 *) (a + 0xB4);
    return (x & 1) + ((x >> 1) & 1);
}
static inline s32 fxm(s32 x, s32 y) {
    return (s32) (((long long) x * y + 0x800) >> 12);
}
static inline s32 low(u8 *a) {
    return *(s32 *) (a + 0xB4) & 1;
}

void func_0200a3a0(u8 *a, s32 b) {
    Vec3 v;
    s32 sp0;
    s32 r8 = func_0200d5c0(0x29);
    s32 r7 = func_0200d5c0(0x19A);
    s32 r6 = func_0200d5c0(0xB33);
    s32 r5, r4, t;

    v = *(Vec3 *) (a + 0x18);
    v.v[2] += *(s32 *) (a + 0x6C);
    func_020234ec(data_020d5164, &v, &v);
    r5 = (s32) (((long long) v.v[0] * 0x20000 + 0x800) >> 12);
    r4 = (s32) (((long long) v.v[2] * 0x20000 + 0x800) >> 12);
    if (func_0200c760(a) != 0 && func_020239ec(data_020d5164) != 0 && func_02023acc(data_020d5164) == 0) {
        *(s32 *) (a + 0x134) = ((func_020239a0(data_020d5164) - 0x80) << 12) - r5;
        *(s32 *) (a + 0x138) = ((func_02023954(data_020d5164) - 0x60) << 12) - r4;
    } else if (func_0200c760(a) != 0 && func_020239ec(data_020d5164) == 0 && func_02023acc(data_020d5164) != 0) {
        s32 d1 = func_02081da4(*(s32 *) (a + 0x134), *(s32 *) (a + 0x138));
        s32 d2;
        sp0 = func_02023a80(data_020d5164);
        t   = func_02023a34(data_020d5164);
        d2  = func_02081da4(((sp0 - 0x80) << 12) - r5, ((t - 0x60) << 12) - r4);
        if (d1 < 0x20000 && d2 < 0x20000) {
            if (func_02030b08(a, *(s32 *) (a + 0x134) < 0) != 0) {
                func_020b1c94(0x45800000, func_020b1018(lbl_020b1880(cnt(a) + 2), 0x40800000));
                *(s32 *) (data_020d5164 + 0x1AC) = func_020b1708();
                func_02063070(1, 0, 0);
                func_02063070(7, 2, 0);
                if (cnt(a) == 1) {
                    if (low(a)) {
                        t = 0xC;
                    } else {
                        t = 0xB;
                    }
                    *(s32 *) (a + 0x198) = t;
                    func_02088ffc(*(s32 *) (a + 0x10), 0x2819D022, 0);
                    if (*(s32 *) (a + 0x14) != 0) {
                        func_02088ffc(*(s32 *) (a + 0x14), 0x2819E022, 0);
                    }
                } else {
                    *(s32 *) (a + 0x198) = 0xD;
                    func_02088ffc(*(s32 *) (a + 0x10), 0x2819D021, 0);
                    if (*(s32 *) (a + 0x14) != 0) {
                        func_02088ffc(*(s32 *) (a + 0x14), 0x2819E021, 0);
                    }
                }
            }
        }
    }
    func_020b1c94(0x45800000, func_020b1018(lbl_020b1880(cnt(a)), 0x40000000));
    t = func_020b1708();
    if (*(s32 *) (a + 0x150) < fxm(r6 - r7, t)) {
        *(s32 *) (a + 0x150) = *(s32 *) (a + 0x150) + r8;
    }
    *(s32 *) (a + 0x34) = -(r7 + *(s32 *) (a + 0x150));
    if (func_0200c760(a) != 0 && func_0200c6c0(a) != 0) {
        s32 q, p5, p6, p5x, r4b, r6b, len, lim;
        q   = func_02099494(*(s32 *) (a + 0x1C) + b, 0x14C8);
        p5  = func_02023a80(data_020d5164);
        p5  = p5 - func_020239a0(data_020d5164);
        r6b = (func_0200d5c0(0x40) + (p5 << 12)) >> 7;
        p6  = func_02023a34(data_020d5164);
        p6  = p6 - func_02023954(data_020d5164);
        p6  = (func_0200d5c0(0x40) + (p6 << 12)) >> 7;
        p5x = func_02099494((s32) (((long long) r6b * q + 0x800) >> 12), 0x33000);
        r4b = func_02099494((s32) (((long long) p6 * q + 0x800) >> 12), 0x33000);
        if (!(func_02045d5c() & 0x10000) && *(s32 *) (data_020d5164 + 0x1FC) != 2) {
            *(s32 *) (a + 0x30) = *(s32 *) (a + 0x30) - p5x;
            *(s32 *) (a + 0x38) = *(s32 *) (a + 0x38) - r4b;
        } else {
            *(s32 *) (a + 0x30) = *(s32 *) (a + 0x30) + p5x;
            *(s32 *) (a + 0x38) = *(s32 *) (a + 0x38) + r4b;
        }
        p6                  = 0x1000 - func_02099494(cnt(a) << 12, 0x3000);
        p5                  = func_0200d5c0(0x19A);
        q                   = *(s32 *) (a + 0x34);
        *(s32 *) (a + 0x34) = 0;
        len                 = func_020996b4(a + 0x30);
        lim                 = (s32) (((long long) p5 * p6 + 0x800) >> 12);
        if (len > lim) {
            t                   = func_02099494(lim, len);
            *(s32 *) (a + 0x30) = (s32) (((long long) *(s32 *) (a + 0x30) * t + 0x800) >> 12);
            *(s32 *) (a + 0x34) = (s32) (((long long) *(s32 *) (a + 0x34) * t + 0x800) >> 12);
            *(s32 *) (a + 0x38) = (s32) (((long long) *(s32 *) (a + 0x38) * t + 0x800) >> 12);
        }
        *(s32 *) (a + 0x34) = q;
        return;
    }
    t                   = func_02099494(func_020996b4(a + 0x30), 0x4000);
    *(s32 *) (a + 0x48) = -(s32) (((long long) *(s32 *) (a + 0x30) * t + 0x800) >> 12);
    *(s32 *) (a + 0x50) = -(s32) (((long long) *(s32 *) (a + 0x38) * t + 0x800) >> 12);
    if (func_020996b4(a + 0x48) != 0) {
        return;
    }
    *(s32 *) (a + 0x38) = 0;
    *(s32 *) (a + 0x50) = *(s32 *) (a + 0x38);
    *(s32 *) (a + 0x30) = *(s32 *) (a + 0x50);
    *(s32 *) (a + 0x48) = *(s32 *) (a + 0x30);
}
