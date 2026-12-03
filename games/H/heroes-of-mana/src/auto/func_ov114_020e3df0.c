/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

typedef struct A114 {
    u8 pad[0x514];
    u32 flags;
    u8 pad2[4];
    u8 a;
    u8 b;
} A114;

typedef struct B114 {
    u8 pad[0x1e];
    s16 y;
    volatile s16 x;
} B114;

typedef struct TPData114 {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData114;

extern A114 data_ov114_020e6148;
extern B114 data_ov114_020e6648;

void func_020037e8(int);
s32 FX_Div(s32, s32);
void func_ov114_020e2688(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(TPData114 *);
void TP_RequestSetStabilityAsync(s32, s32);
void TP_WaitBusy(s32);
void func_020158e0(s32);
s32 func_02008ff0(s32, s32);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_ov114_020e3df0(u16 *p) {
    s64 acc;
    s32 xx;
    s32 n;
    TPData114 tp;
    s32 t5;
    s32 base;
    s64 d2;
    s32 w;
    s32 lim;
    s32 i;
    s32 cnt;
    s32 k;
    s32 q;
    s32 t2;
    s32 t;
    u8 b0;

    if (data_ov114_020e6148.a <= 8) {
        return;
    }
    func_020037e8(0x66);
    t5                    = FX_Div(0x8000, data_ov114_020e6148.a << 12);
    t5                    = (s32) (((s64) t5 * 0x58 + 0x800) >> 12);
    lim                   = 0x58 - t5;
    d2                    = FX_Div(lim << 12, data_ov114_020e6148.a - 8);
    data_ov114_020e6648.x = (s32) (((s64) (d2) * (data_ov114_020e6148.b) + 0x800) >> 12) >> 12;
    base                  = data_ov114_020e6648.x;
    t5                    = base + t5 + 0x48;
    if (base + 0x38 > p[1] || p[1] > t5) {
        return;
    }
    data_ov114_020e6148.flags |= 0x1000;
    TP_RequestSetStabilityAsync(0, 0x14);
    TP_WaitBusy(8);
    func_020158e0(8);
    w = (s32) (((s64) (d2) * (1) + 0x800) >> 12);
    for (;;) {
        func_ov114_020e2688();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch != 1) {
            break;
        }
        if (tp.validity != 0) {
            continue;
        }
        data_ov114_020e6648.x = base + (tp.y - p[1]);
        if (data_ov114_020e6648.x <= 0) {
            data_ov114_020e6648.x = 0;
        }
        if (data_ov114_020e6648.x >= lim) {
            data_ov114_020e6648.x = lim;
        }
        data_ov114_020e6148.b = 0;
        i                     = 0;
        if (data_ov114_020e6148.a - 8 > 0) {
            do {
                i++;
                if (data_ov114_020e6648.x << 12 <= (s32) (((s64) (d2) * (i) + 0x800) >> 12)) {
                    break;
                }
                data_ov114_020e6148.b++;
            } while (i < data_ov114_020e6148.a - 8);
        }
        q                     = func_02008ff0(data_ov114_020e6648.x << 12, w + 8);
        data_ov114_020e6648.y = ((FxMul(FX_Div(0x10000, w + 8), q) + 0x40) >> 12) + data_ov114_020e6148.b * 16;
        t2                    = data_ov114_020e6148.a - 8;
        if (data_ov114_020e6648.y < t2 * 16 && data_ov114_020e6648.x < lim) {
            continue;
        }
        data_ov114_020e6648.y = t2 * 16;
    }
    n   = data_ov114_020e6148.a - 8;
    cnt = 0;
    k   = 0;
    b0  = data_ov114_020e6148.b;
    if (n > 0) {
        s32 h = (s32) ((d2 + 0x800) >> 12);
        xx    = data_ov114_020e6648.x;
        acc   = 0;
        do {
            if (xx <= ((s32) ((acc + 0x800) >> 12) + h / 2) >> 12) {
                break;
            }
            cnt++;
            acc += d2;
            k++;
        } while (k < n);
    }
    t = cnt * 16;
    if (b0 == cnt) {
        do {
            func_ov114_020e2688();
            data_ov114_020e6648.y += 1;
        } while (data_ov114_020e6648.y < t);
    } else {
        do {
            func_ov114_020e2688();
            data_ov114_020e6648.y -= 1;
        } while (data_ov114_020e6648.y > t);
    }
    data_ov114_020e6148.b = cnt;
    data_ov114_020e6648.y = t;
    data_ov114_020e6148.flags &= ~0x1000;
}
