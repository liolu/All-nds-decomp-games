/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 x, y, w, h;
} Rect;
typedef struct {
    s32 v[2];
} Pair;
typedef struct {
    s32 unk_00;
    Pair pos;
    s32 unk_0C;
    u8 unk_10[0x18];
    u16 flags;
    u8 unk_2A[3];
    u8 kind;
} Entry;
typedef struct {
    s32 unk_00;
    Entry *entries[1];
} Table;
struct Obj {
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
    virtual void v(s32, s32, s32);
    u8 unk_04[0x110];
    u8 unk_114[0x8C];
    Pair unk_1A0;
    u8 unk_1A8[0x34];
    s32 unk_1DC;
    u8 unk_1E0[0x10];
    s32 index;
    u8 unk_1F4[0x10];
    u16 unk_204;
    u8 unk_206;
    u8 kind;
    u8 b0 : 1;
    u8 b1 : 1;
};
static inline void Set(Rect *r, s32 x, s32 y, s32 w, s32 h) {
    r->x = x;
    r->y = y;
    r->w = w;
    r->h = h;
}
extern "C" {
void func_02076514(void *);
void func_02076608(void *, Rect *, s32, s32, Rect *);
extern Table *data_020be0f8;

s32 func_02078100(Obj *self) {
    Entry *e;
    if (!self->b0) {
        return 0;
    }
    e = data_020be0f8->entries[self->index];
    if (!(e->flags & 2)) {
        self->b1 = 0;
        return 0;
    }
    if (self->kind != e->kind) {
        Rect src;
        Rect out;
        self->kind = e->kind;
        Set(&src, 0, 0, 0x1000, 0x1000);
        switch (self->kind) {
            case 0:
                break;
            case 1:
            case 3:
            case 4:
                out.x = -0x80000;
                out.y = -0x60000;
                out.w = 0x100000;
                out.h = 0x100000;
                break;
            case 2:
                out.x = -0x80000;
                out.y = -0x60000;
                out.w = 0x100000;
                out.h = 0xC0000;
                break;
        }
        func_02076514(self->unk_114);
        func_02076608(self->unk_114, &out, self->unk_204, 0x7FFF, &src);
        self->v(0x7F000, 0x5F000, 0);
    }
    self->unk_1A0 = e->pos;
    self->unk_1DC = e->unk_0C;
    self->b1      = 1;
    return 1;
}
}
