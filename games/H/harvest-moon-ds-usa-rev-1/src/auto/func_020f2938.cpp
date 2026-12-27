#include "m2c.h"
extern "C" {
typedef struct {
    s16 a;
    u16 b;
} P;
typedef struct {
    u8 p0;
    u8 k;
    u8 pad[0x16];
    s32 f18;
    s32 x;
    s32 y;
    s32 f24;
    u8 p28[5];
    u8 b2d;
} S;
typedef struct {
    u8 pad[0x1C];
    s16 h;
    s8 b1e;
    s8 b1f;
    u8 p20[0x61f4 - 0x20];
    u16 flag : 1;
} G;
extern G *data_021cba20;
extern u8 data_021603e4[];
extern void func_020cb74c(s32, s32);
extern P func_02101fb8(s32, s32, s32);
extern s32 func_020bc54c(s32, s32, s32, u8, s32);
extern void func_020b1080(s32, s16);
extern void func_020c6df0(s32);
extern s32 func_020f6d48(s32, s32, s32);
extern s32 func_020c7078(s32);
extern void func_020fbd5c(s32, s32);
extern void func_020c7158(s32, s32);
static inline void give(S *s, s32 n) {
    if (!data_021cba20->flag) {
        s->b2d += n;
        if (s->b2d > 99) {
            s->b2d = 99;
        }
    } else {
        func_020b1080(1, n);
    }
}
s32 func_020f2938(S *s, s32 a, s32 x, s32 y, u8 e) {
    func_020cb74c(s->k + 0x7d, 3);
    if (a >= 0x39 && a < 0x41) {
        P u    = func_02101fb8(a, x, y);
        s16 ua = u.a;
        u16 ub = u.b;
        if (ua != -1 && data_021cba20->h == -1) {
            data_021cba20->h   = ua;
            data_021cba20->b1e = ub;
            data_021cba20->b1f = 1;
            s->x               = x << 12;
            s->y               = y << 12;
        }
        return u.a != -1;
    }
    s32 n = func_020bc54c(a, x, y, e, 0);
    if (n != -1 && data_021cba20->h == -1) {
        give(s, n);
        func_020c6df0(0x76b);
        return 1;
    }
    s32 st = s->f18;
    if ((u32) (st - 6) <= 1) {
        s32 add;
        s32 i = func_020f6d48(st, x << 12, y << 12);
        add   = 0;
        if (i != -1) {
            s32 cnt = func_020c7078(i);
            if (cnt > 0) {
                switch (i) {
                    case 0:
                    case 1: {
                        add  = 2;
                        u8 v = data_021603e4[s->k];
                        if (v > 1) {
                            cnt -= v - 1;
                        }
                        break;
                    }
                    case 3:
                    case 4:
                    case 5: {
                        add  = 3;
                        u8 v = data_021603e4[s->k];
                        if (v > 2) {
                            cnt -= v - 2;
                        }
                        break;
                    }
                    case 2:
                    case 6:
                    case 7:
                    case 8:
                    case 9: {
                        add  = 6;
                        u8 v = data_021603e4[s->k];
                        if (v > 7) {
                            cnt -= v - 7;
                        }
                        break;
                    }
                }
                if (cnt <= 0) {
                    if (s->f24 != 0) {
                        func_020fbd5c(s->f24, i);
                    }
                    func_020c7158(i, 0);
                    if (data_021cba20->h == -1) {
                        give(s, add);
                        func_020c6df0(0x76b);
                        return 1;
                    }
                } else {
                    func_020c7158(i, cnt);
                }
            }
        }
    }
    return 0;
}
}
