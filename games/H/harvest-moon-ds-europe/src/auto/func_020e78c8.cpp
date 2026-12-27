#include "m2c.h"
extern "C" {
typedef struct {
    s16 a;
    u16 b;
} P;
typedef struct {
    u8 p0;
    u8 k;
    u8 pad[0x1A];
    s32 x;
    s32 y;
} S;
typedef struct {
    u8 pad[0x1C];
    s16 h;
    s8 b1e;
    s8 b1f;
} G;
extern G *data_021c0e20;
extern void func_020c0870(s32, s32);
extern P func_020f6cc4(s32, s32, s32);
extern s32 func_020b05a0(s32, s32, s32);
s32 func_020e78c8(S *s, s32 a, s32 x, s32 y) {
    func_020c0870(s->k + 0x76, 3);
    if (a >= 0x39 && a < 0x41) {
        P u    = func_020f6cc4(a, x, y);
        s16 ua = u.a;
        u16 ub = u.b;
        if (ua != -1 && data_021c0e20->h == -1) {
            data_021c0e20->h   = ua;
            data_021c0e20->b1e = ub;
            data_021c0e20->b1f = 1;
            s->x               = x << 12;
            s->y               = y << 12;
        }
        return u.a != -1;
    }
    return func_020b05a0(a, x, y);
}
}
