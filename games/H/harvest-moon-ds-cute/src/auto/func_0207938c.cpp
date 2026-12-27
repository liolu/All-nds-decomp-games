#include "m2c.h"
struct Obj {
    u8 pad[0x2c];
};
struct S {
    u8 pad0[4];
    Obj obj[(0x1a08 - 4) / 0x2c];
    u8 pad1[0x1a08 - 4 - ((0x1a08 - 4) / 0x2c) * 0x2c];
    u16 count;
    u16 frame[127];
    u16 wait[127];
    u8 state[128];
    u16 timer[127];
    u16 total;
};
extern "C" {
struct R;
extern R data_022cbd38;
void func_0211b0b4(void *, u32, s32);
void func_0211b214(void *);
void func_0211959c(R *, s32, u16, void *, u8);
s32 func_020b322c(s32);
}
extern "C" void func_0207938c(S *self) {
    u16 n;
    Obj *o;
    u8 *st;
    u16 *tm;
    u16 *fr;
    u16 *wt;
    u16 total;
    u16 i;
    n     = self->count;
    total = 0;
    o     = self->obj;
    st    = self->state;
    tm    = self->timer;
    fr    = self->frame;
    wt    = self->wait;
    for (i = 0; i < n; i++) {
        if (*tm != 0) {
            (*tm)--;
        }
        if (*tm == 1) {
            if (*st == 6) {
                func_0211b0b4((u8 *) o + 0x10, 2, 0);
                *st = 4;
                *tm = 0x78;
            } else if (*st >= 4) {
                func_0211b0b4((u8 *) o + 0x10, 1, 0);
                *st = 2;
                *tm = 0xb4;
            } else if (*st >= 2) {
                func_0211b0b4((u8 *) o + 0x10, 0, 0);
                *st = 0;
            }
        }
        func_0211b214((u8 *) o + 0x10);
        if (*st == 6) {
            total += 0x96;
        } else if (*st >= 4) {
            total += 0x1e;
        } else if (*st >= 2) {
            total += 0x14;
        } else {
            total += 0xa;
        }
        if ((*wt)-- == 0) {
            *fr = func_020b322c(0x64);
            *wt = 0x78;
        }
        func_0211959c(&data_022cbd38, 0, *fr, o, 0);
        o++;
        tm++;
        st++;
        wt++;
        fr++;
    }
    self->total = total;
}
