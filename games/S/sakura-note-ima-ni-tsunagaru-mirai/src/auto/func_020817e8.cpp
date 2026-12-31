/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct { s32 w[167]; } Block1;
struct Half {
    u16 a;
    u16 b;
};
typedef struct { s32 w[240]; } Block2;
typedef struct { s32 w[187]; } Block3;

typedef struct {
    s32 unk_0;
    s32 unk_4;
    Block1 b1;
    struct Pairs {
        Half p[20];
    } pairs;
    Block2 b2;
    Block3 b3;
} Item;

typedef struct {
    void *vtable;
    u8 pad0[0x1C - 4];
    void *unk_1C;
    u8 pad1[4];
    Item item;
    u8 pad2[0xA22 - 0x24 - 0x9A0];
    s16 unk_A22;
    u8 pad3[0xA48 - 0xA24];
    s32 state;
    u32 index;
    s32 unk_A50;
    u8 pad4;
    u8 unk_A55;
    u8 unk_A56;
    u8 unk_A57;
    u8 unk_A58;
    u8 unk_A59;
    u8 pad5[2];
    s32 unk_A5C;
    s32 unk_A60;
} Obj;

extern "C" {
void func_0202caa0(Obj *);
void *_Znwm(s32);
void func_0207e02c(void *, s32);
void func_0200f3ac(void *, s32, s32);
s32 func_0207e468(void *, void *, s32);
extern M2C_UNK data_020a5838;

Obj *func_020817e8(Obj *self, s32 arg1, u32 index, Item *src, u8 arg4, s32 arg5, s32 arg6, u8 arg7, u8 arg8) {
    void *p;
    u32 i;
    Half *s;
    Half *d;
    s32 kind;

    func_0202caa0(self);
    self->vtable = &data_020a5838;
    self->state = 0;
    p = _Znwm(0x3C);
    if (p != 0) {
        func_0207e02c(p, 0x1001);
    }
    self->unk_1C = p;
    self->index = index;
    if (index < 3) {
        func_0200f3ac(&self->item, 0, 0xA00);
        if (arg1 != 0) {
            self->unk_A22 = 0xB;
            self->item.b1.w[0] = index;
            self->unk_A55 = 1;
        } else {
            self->item = *src;
            self->item.b1.w[0] = index;
            self->unk_A22 = func_0207e468(self->unk_1C, &self->item, 0x9A0);
            self->unk_A55 = 0;
        }
    }
    self->unk_A56 = 0;
    self->unk_A58 = arg7;
    self->unk_A57 = arg4;
    self->unk_A59 = arg8;
    self->state = 1;
    kind = arg5;
    if (kind == -1) {
        kind = 0xE;
    }
    self->unk_A5C = kind;
    self->unk_A50 = 0;
    self->unk_A60 = arg6;
    return self;
}
}
