/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 b0[3]; u8 type; u16 x; u16 y; u8 pad[0x10]; } Item;
struct Self {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void Show(s32);
    virtual s32 Get(s32);
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void Done();
    u8 pad4[0x64];
    s32 cur;
    s32 prev;
    s32 dir;
    u8 pad74[0x14];
    s32 mode;
    u8 pad8C[4];
    s32 sound;
    u8 pad94[0x2F0 - 0x94];
    Item *items;
};
extern "C" {
s32 func_020753a4(Self *, s32, s32, s32, s32);
void func_020740cc(Self *, s32, s32);
void func_0207503c(Self *, s32, s32);
void func_02075880(Self *self, s32 dir, s32 a, s32 b) {
    self->prev = self->cur;
    u8 next = func_020753a4(self, dir, a, 0, b);
    if (next != self->cur || dir == 0) {
        if (dir != 0) {
            self->dir = dir;
            func_020740cc(self, 0, self->sound);
        }
        if (self->mode != 1) {
            self->cur = next;
            self->Show(self->Get(self->items[next].type));
            func_0207503c(self, self->items[next].x, self->items[next].y);
        }
    }
    self->Done();
}
}
