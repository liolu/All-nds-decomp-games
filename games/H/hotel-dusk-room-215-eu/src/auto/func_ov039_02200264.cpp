#include "m2c.h"

struct Prop {
    struct {
        s32 type;
        s32 unk_04;
    } h;
    s32 value;
};

class Node {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual Prop Get(s32 id);
};

extern "C" {
typedef struct {
    s32 w[68];
} File;

typedef struct {
    u8 pad_00[0x1A];
    u16 paletteSize;
    u16 paletteOffset;
} Tex;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2A0];
    s16 mode;
    s16 state;
    s16 step;
    u8 pad_2B2[0x82];
    u16 *palette;
    u8 pad_338[2];
    u8 dirty;
    u8 pad_33B[5];
    u8 view[0x16C];
    u16 *map;
    u64 tick;
    u16 mask;
    s16 rectCount;
    void *rects;
    u8 pad_4C0[0x1010];
    s16 stroke;
    s32 task;
    u8 ownTask;
} Obj;

void func_ov039_02200224(Obj *);
void func_ov039_02201164(Obj *);
void func_ov039_02200d38(Obj *, s32, s32, s32);

s32 func_02004f44(s32);
void func_02005fdc(void *, s32);
void func_020065bc(void *, s32);
void func_02027d70(void *, Node *);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s32);
void func_02082970(void *, s32, s32);
void func_020079d8(void *);
void func_02007af0(void *, s32);
void func_02065b1c(void *);
void func_02065a08(void *, s32, s32);
void func_02065a58(void *, void *);
void func_02027c78(void *, s32);
void func_02028178(void *, s32, s32);
s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_020847b0(void *, s32, s16, void *, void *, File *);
s32 func_02084d10(void *, s32, s16, s32, s32);
Tex *func_02085ac0(void *, s32, s32);
s32 func_0202912c(s32);
void func_020291fc(s32, s32, s32, s32, s32);
void func_0208a778(void *, s32, s32, s32);
void func_0208a7c0(void *, s32, s32, s32, s32);
void func_0208a7d8(void *, s32);
void func_0208a888(void *, f32, f32);
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_ov039_02201f10[];
extern u8 data_ov039_02201f58[];
extern u8 data_ov039_0220204c[];
extern u8 data_ov039_02202054[];
extern u8 data_ov039_0220206c[];
extern u8 data_ov039_02202084[];
extern u8 data_ov039_02202094[];
extern u8 data_ov039_022020a0[];
extern u8 data_ov039_022020b8[];
extern u8 data_ov039_022020d0[];
extern u8 data_ov039_022020dc[];
extern u8 data_ov039_02202100[];
extern u8 data_ov039_02202124[];

static inline void SetPlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}
static inline void SetSubPlane(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}
static inline void SetWnd(s32 wnd) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | (wnd << 13);
}
static inline void SetSubWnd(s32 wnd) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0xE000) | (wnd << 13);
}
static inline void SetWndIn(void) {
    *(volatile u16 *) 0x04000048 = *(volatile u16 *) 0x04000048 & ~0x3F;
}
static inline void SetSubWndIn(void) {
    *(volatile u16 *) 0x04001048 = *(volatile u16 *) 0x04001048 & ~0x3F;
}

s32 func_ov039_02200264(Obj *self, Node *node) {
    File file;
    Tex *tex;
    u16 *colors;

    func_02027d70(self->ctx, node);
    func_02027ea8(self->ctx, self->mode);
    func_02027f04(self->ctx, 2);
    func_ov039_02200224(self);
    self->ownTask = 0;
    if (node != 0) {
        Prop prop;
        prop = node->Get(0x15);

        if (prop.h.type == 0xA) {
            self->task = prop.value;
        } else {
            s32 task = func_02004f44(0x2DC);

            if (task != 0) {
                task = func_0202912c(task);
            }
            self->task = task;
            func_020291fc(self->task, 0, 0, 0, 1);
            self->ownTask = 1;
        }
    }
    SetPlane(0);
    func_02082970(data_0210f110, 0, 0);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    if (self->mode == 0x49) {
        func_02065b1c(self);
        func_02065a08(self, 8, 1);
        func_02065a58(self, data_ov039_0220204c);
    } else if (self->mode == 0x42) {
        func_020065bc(data_02100ee8, 0);
        func_02007af0(data_02100ee8, 0);
    }
    func_02005fdc(data_02100e74, 0);
    SetPlane(0);
    SetSubPlane(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov039_02202054, data_ov039_0220206c);
    func_020847b0(data_02101a58, 6, 10, data_ov039_02202084, data_ov039_02202094, &file);
    tex           = func_02085ac0(data_02101a58, 6, 10);
    self->palette = (u16 *) ((u8 *) tex + tex->paletteOffset) + tex->paletteSize;
    colors        = (u16 *) ((u8 *) tex + tex->paletteOffset);
    colors[0]     = self->mode == 0x49 ? 0x295C : 0;
    func_02084d10(data_02101a58, 6, 10, -1, -1);
    func_01ff98f8(&file);
    if (self->mode == 0x49) {
        func_01ff9880(&file, data_ov039_022020a0, data_ov039_022020b8);
        func_020847b0(data_02101a58, 6, 11, data_ov039_022020d0, NULL, &file);
        func_02084d10(data_02101a58, 6, 11, -1, -1);
        func_01ff98f8(&file);
        self->rectCount = 2;
        self->rects     = data_ov039_02201f10;
    } else if (self->mode == 0x42) {
        func_01ff9880(&file, data_ov039_022020dc, data_ov039_02202100);
        func_020847b0(data_02101a58, 6, 11, data_ov039_02202124, NULL, &file);
        func_02084d10(data_02101a58, 6, 11, -1, -1);
        func_020847b0(data_02101a58, 7, 12, data_ov039_02202124, NULL, &file);
        func_02084d10(data_02101a58, 7, 12, -1, -1);
        func_01ff98f8(&file);
        self->rectCount = 3;
        self->rects     = data_ov039_02201f58;
    }
    func_ov039_02201164(self);
    func_0208a778(self->view, 0, 0, 0);
    func_0208a7c0(self->view, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(self->view, 0);
    func_0208a888(self->view, 0.5f, 5.0f);
    func_ov039_02200d38(self, 6, 10, 0);
    func_02027c78(self->ctx, 0x3C);
    self->state = 1;
    self->dirty = 1;
    self->step  = 0;
    func_02028178(self->ctx, 0x64, 0x3EBF);
    tex          = func_02085ac0(data_02101a58, 6, 11);
    self->map    = (u16 *) ((u8 *) tex + tex->paletteOffset) + tex->paletteSize;
    self->tick   = 0;
    self->mask   = 0;
    self->stroke = 0;
    func_01ff987c(&file);
    return 1;
}
}
