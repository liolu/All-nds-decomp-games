#include "m2c.h"
typedef struct {
    u32 b0 : 2;
    u32 f2 : 1;
    u32 f3 : 1;
    u32 f4 : 2;
    u32 f6 : 7;
    u32 f13 : 5;
    u32 f18 : 3;
    u32 f21 : 6;
    u32 f27 : 1;
    u32 f28 : 1;
} S;
typedef struct {
    u16 id;
    u8 pad[5];
    u8 f7;
    u8 pad2[2];
} T;
extern const T data_02162694[];
extern s32 data_022bd4b0;
S *func_020fbad8(s32, s32 *, s32 *);
void func_020f95a4(s32, s32, s32, s32);
void func_020f95f8(s32, s32, s32, s32);
s32 func_020fbf20(s32 self, u16 *out) {
    s32 a, b;
    S *s = func_020fbad8(self, &a, &b);
    s32 pos, base;
    if (!s->f3 || !s->f27) {
        return 0;
    }
    s->f27 = 0;
    base   = (s->f4 - 1) * 3 + 0xFC;
    out[0] = base + s->f18;
    out[1] = s->f6;
    if (s->f4 == 0) {
        pos = a + 2;
    } else {
        pos = a;
    }
    func_020f95a4(data_022bd4b0, pos, b, 0x110D);
    s->f21--;
    if (s->f21 == 0) {
        s->f3  = 0;
        s->f4  = 0;
        s->f6  = 0;
        s->f13 = 0;
        s->f18 = 0;
        s->f21 = 0;
        s->f27 = 0;
        s->f28 = 0;
        s->f2  = 1;
    } else {
        s->f18 = 2;
        s->f13 = data_02162694[s->f4].f7;
        func_020f95f8(data_022bd4b0, pos, b, data_02162694[s->f4].id + 1);
    }
    return 1;
}
