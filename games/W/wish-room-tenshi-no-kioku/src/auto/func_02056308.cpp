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
s32 func_020978fc(void *);
void func_0208ab74(void *, s32, s32);
void func_0208aaf0(void *, s32, s32);
void func_0204dbf0(void *, s32);
void func_02057f4c(Obj *);
void func_02051748(void *, Listener *, s32);
s32 func_0208651c(void *);
void func_02086510(void *, s32);
void *func_02004ed8(s32);
s32 func_02097358(void *);
extern s32 data_0211020c[];
extern s32 data_02102044[];
extern s32 data_020ffd7c[];
extern s32 data_020fea78[];
extern Screen data_020fe2d4;
extern s32 data_02104738[];

s32 func_02056308(Obj *self, Task *node) {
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
    self->count     = func_020978fc(data_0211020c);
    self->maxScroll = 0;
    if (self->count > 6) {
        self->maxScroll = self->count - 6;
    }
    self->step = (s16) (108.0f / (f32) (self->maxScroll + 1));
    func_0208ab74(data_02102044, 0, 0);
    func_0208ab74(data_02102044, 1, 0);
    func_0208aaf0(data_02102044, 0, 0);
    func_0208aaf0(data_02102044, 1, 0);
    func_0204dbf0(data_020ffd7c, 0x7FFF);
    func_02057f4c(self);
    func_02051748(data_020ffd7c, self, 2);
    self->saved  = func_0208651c(data_020fea78);
    self->cursor = -1;
    self->upper  = func_02004ed8(0x20);
    self->lower  = func_02004ed8(0x20);
    func_02086510(data_020fea78, 2);
    self->icon          = self->kind;
    data_020fe2d4.shown = 0;
    self->color         = func_02097358(data_02104738) ? 0x20 : 0x1C;
    return 1;
}
}
