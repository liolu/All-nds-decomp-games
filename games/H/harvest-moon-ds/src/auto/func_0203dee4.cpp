#include "m2c.h"
struct Item {
    u8 p[0x1C];
};
struct S {
    u8 p0[0x2B60];
    Item items[(0x320C - 0x2B60) / 0x1C];
    u8 p1[0x320C - 0x2B60 - ((0x320C - 0x2B60) / 0x1C) * 0x1C];
    s32 count;
    u8 p2[0x3220 - 0x3210];
    u8 gfx[0x37F8 - 0x3220];
    u8 bar[0xA0F0 - 0x37F8];
    s32 fA0F0;
};
struct G {
    u8 p[0x5E93];
    u8 v;
};
extern "C" {
extern G *data_021c8c5c;
void func_020309c4(S *);
void func_0203e088(S *, s32, s32, Item *, s32, s32, s32);
void func_0202c6a0(void *, void *, s32, s32, s32, s32, s32);
s32 func_020ab78c(void);
void func_02030c3c(S *);
void func_0203086c(S *);
void func_0203dee4(S *s) {
    func_020309c4(s);
    s->fA0F0 = 0;
    func_0203e088(s, 2, 2, &s->items[s->count++], 0x13, 5, 0x35);
    func_0202c6a0(s->bar, s->gfx, 7, 5, 10, (u32) (80.0f * ((f32) (data_021c8c5c->v % 255) / 255.0f)), 0);
    func_0203e088(s, 2, 8, &s->items[s->count++], 3, 6, 0x36);
    if (func_020ab78c() != 0) {
        func_0203e088(s, 2, 0xE, &s->items[s->count++], 0x26, 4, 0x34);
    }
    func_02030c3c(s);
    func_0203086c(s);
}
}
