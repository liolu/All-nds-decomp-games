#include "m2c.h"
typedef struct {
    s16 a;
    u16 b;
} P;
typedef struct {
    s16 id;
    u8 q;
    u8 n;
} It;
typedef struct {
    u8 pad[0x20];
    P def;
} D;
typedef struct {
    u8 pad[8];
    u16 *sfx;
    u16 *ids;
} T;
extern D data_0215e4c0;
extern T data_021943f8;
extern u8 data_022beb04[];
extern s32 data_022c3ec0;
u8 *func_021001c4(s32, s32, s32);
void func_020caf70(void *, s32, s32, f32, f32);
void func_020c57c4(s32);
s32 func_020c5794(s32);
s32 func_020c2e90(It *);
void func_020fa4cc(s32, s32, s32, s32);
void func_020f7b20(s32, s32, s32, s32, s32, s32, s32);
s32 func_020b6f54(s32);
void func_020b9784(s32);
P func_02100588(s32 kind, s32 x, s32 y) {
    P p   = data_0215e4c0.def;
    u8 *e = func_021001c4(kind, x, y);
    s32 lo;
    s32 hi;
    if (e == NULL) {
        return p;
    }
    lo = *e & 0xF;
    hi = *e >> 4;
    if (hi == 0) {
        return p;
    }
    func_020caf70(data_022beb04, kind, 0, (x << 12) + 0x800, (y << 12) + 0x1000);
    func_020c57c4(0x76B);
    if (hi != 1) {
        It it;
        hi -= 2;
        p.a   = data_021943f8.ids[hi];
        it.id = p.a;
        it.q  = 0;
        it.n  = 1;
        if (it.id >= 0x22 && it.id < 0x2B) {
            if (func_020c2e90(&it)) {
                p.a = -1;
            }
        }
        if (p.a == 0x3C) {
            p.a = -1;
            if (func_020c5794(0x6C1) && func_020c5794(0x6C4) && func_020c5794(0x6C6) && func_020c5794(0x6C3) &&
                func_020c5794(0x6C2) && func_020c5794(0x6C5) && !func_020c2e90(&it)) {
                p.a = 0x3C;
            }
        }
    }
    *e = lo;
    func_020fa4cc(data_022c3ec0, x, y, 0x7500);
    lo -= 1;
    if (data_021943f8.sfx[lo] == 0x1000) {
        func_020f7b20(data_022c3ec0, x << 1, y << 1, 2, 2, 0xD0, 0xF0);
    }
    func_020b9784(func_020b6f54(p.a));
    return p;
}
