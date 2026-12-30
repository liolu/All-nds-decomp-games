#include "m2c.h"

struct Var {
    struct {
        s32 type;
        union {
            s16 h;
            s32 i;
            f32 f;
            void *p;
        } u;
    } h;
    void *obj;
};

struct Task {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Var get(s32 id);
};

struct Base {
    s32 unk_00;
};
struct Listener {
    s32 unk_00[3];
};
struct Obj : Base, Listener {
    s16 *result;
    u8 unk_014[0x4F8];
    s16 kind;
    s16 scroll;
    s16 unk_510;
    u8 unk_512[0xE];
    s16 first;
    s16 last;
    u8 unk_524[2];
    s16 step;
    u8 unk_528[2];
    s16 count;
    s16 maxScroll;
    s16 cursor;
    u8 unk_530[8];
    s16 color;
    u8 unk_53A[6];
    s16 saved;
    u8 unk_542[2];
    void *upper;
    void *lower;
    u16 icon;
};
struct Screen {
    u8 unk_000[0x1D8];
    u8 shown;
};

extern "C" {
s32 func_02099358(void *);
void func_0208b458(void *, s32, s32);
void func_0208b3d4(void *, s32, s32);
void func_0204e06c(void *, s32);
void func_02058424(Obj *);
void func_02051c10(void *, Listener *, s32);
s32 func_02086dec(void *);
void func_02086de0(void *, s32);
void *func_02004ec8(s32);
s32 func_02098c64(void *);
extern s32 data_021105f8[];
extern s32 data_02101f88[];
extern s32 data_020ffcc0[];
extern s32 data_020fe9bc[];
extern Screen data_020fe218;
extern s32 data_02104afc[];

s32 func_020567e4(Obj *self, Task *node) {
    Var var;

    var = node->get(0x4C);
    if (var.h.type == 7) {
        self->result = (s16 *) var.h.u.p;
    }
    var = node->get(0x70);
    if (var.h.type == 1) {
        self->kind = var.h.u.h;
    }
    *self->result   = -1;
    self->first     = -1;
    self->last      = -1;
    self->scroll    = 0;
    self->unk_510   = 0;
    self->count     = func_02099358(data_021105f8);
    self->maxScroll = 0;
    if (self->count > 6) {
        self->maxScroll = self->count - 6;
    }
    self->step = (s16) (108.0f / (f32) (self->maxScroll + 1));
    func_0208b458(data_02101f88, 0, 0);
    func_0208b458(data_02101f88, 1, 0);
    func_0208b3d4(data_02101f88, 0, 0);
    func_0208b3d4(data_02101f88, 1, 0);
    func_0204e06c(data_020ffcc0, 0x7FFF);
    func_02058424(self);
    func_02051c10(data_020ffcc0, self, 2);
    self->saved  = func_02086dec(data_020fe9bc);
    self->cursor = -1;
    self->upper  = func_02004ec8(0x20);
    self->lower  = func_02004ec8(0x20);
    func_02086de0(data_020fe9bc, 2);
    self->icon          = self->kind;
    data_020fe218.shown = 0;
    self->color         = func_02098c64(data_02104afc) ? 0x1f : 0x1b;
    return 1;
}
}
