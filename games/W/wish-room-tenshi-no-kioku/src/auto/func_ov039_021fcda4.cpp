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

void func_ov039_021fcd64(Obj *);
void func_ov039_021fdcd4(Obj *);
void func_ov039_021fd8a8(Obj *, s32, s32, s32);

s32 func_02004e98(s32);
void func_02005f30(void *, s32);
void func_02006510(void *, s32);
void func_02026db4(void *, Node *);
void func_02026eec(void *, s32);
void func_02026f48(void *, s32);
void func_020815ac(void *, s32, s32);
void func_0200792c(void *);
void func_02007a44(void *, s32);
void func_020650e0(void *);
void func_02064fcc(void *, s32, s32);
void func_0206501c(void *, void *);
void func_02026cbc(void *, s32);
void func_020271bc(void *, s32, s32);
s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_020833ec(void *, s32, s16, void *, void *, File *);
s32 func_0208394c(void *, s32, s16, s32, s32);
Tex *func_020846fc(void *, s32, s32);
s32 func_02028170(s32);
void func_02028240(s32, s32, s32, s32, s32);
void func_020893b4(void *, s32, s32, s32);
void func_020893fc(void *, s32, s32, s32, s32);
void func_02089414(void *, s32);
void func_020894c4(void *, f32, f32);
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern u8 data_ov039_021fea70[];
extern u8 data_ov039_021feab8[];
extern u8 data_ov039_021febac[];
extern u8 data_ov039_021febb4[];
extern u8 data_ov039_021febcc[];
extern u8 data_ov039_021febe4[];
extern u8 data_ov039_021febf4[];
extern u8 data_ov039_021fec00[];
extern u8 data_ov039_021fec18[];
extern u8 data_ov039_021fec30[];
extern u8 data_ov039_021fec3c[];
extern u8 data_ov039_021fec60[];
extern u8 data_ov039_021fec84[];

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

s32 func_ov039_021fcda4(Obj *self, Node *node) {
    File file;
    Tex *tex;
    u16 *colors;

    func_02026db4(self->ctx, node);
    func_02026eec(self->ctx, self->mode);
    func_02026f48(self->ctx, 2);
    func_ov039_021fcd64(self);
    self->ownTask = 0;
    if (node != 0) {
        Prop prop;
        prop = node->Get(0x15);

        if (prop.h.type == 0xA) {
            self->task = prop.value;
        } else {
            s32 task = func_02004e98(0x2DC);

            if (task != 0) {
                task = func_02028170(task);
            }
            self->task = task;
            func_02028240(self->task, 0, 0, 0, 1);
            self->ownTask = 1;
        }
    }
    SetPlane(0);
    func_020815ac(data_0210bc88, 0, 0);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    if (self->mode == 0x49) {
        func_020650e0(self);
        func_02064fcc(self, 8, 1);
        func_0206501c(self, data_ov039_021febac);
    } else if (self->mode == 0x42) {
        func_02006510(data_020fdf08, 0);
        func_02007a44(data_020fdf08, 0);
    }
    func_02005f30(data_020fde94, 0);
    SetPlane(0);
    SetSubPlane(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov039_021febb4, data_ov039_021febcc);
    func_020833ec(data_020fea78, 6, 10, data_ov039_021febe4, data_ov039_021febf4, &file);
    tex           = func_020846fc(data_020fea78, 6, 10);
    self->palette = (u16 *) ((u8 *) tex + tex->paletteOffset) + tex->paletteSize;
    colors        = (u16 *) ((u8 *) tex + tex->paletteOffset);
    colors[0]     = self->mode == 0x49 ? 0x295C : 0;
    func_0208394c(data_020fea78, 6, 10, -1, -1);
    func_01ff98f8(&file);
    if (self->mode == 0x49) {
        func_01ff9880(&file, data_ov039_021fec00, data_ov039_021fec18);
        func_020833ec(data_020fea78, 6, 11, data_ov039_021fec30, NULL, &file);
        func_0208394c(data_020fea78, 6, 11, -1, -1);
        func_01ff98f8(&file);
        self->rectCount = 2;
        self->rects     = data_ov039_021fea70;
    } else if (self->mode == 0x42) {
        func_01ff9880(&file, data_ov039_021fec3c, data_ov039_021fec60);
        func_020833ec(data_020fea78, 6, 11, data_ov039_021fec84, NULL, &file);
        func_0208394c(data_020fea78, 6, 11, -1, -1);
        func_020833ec(data_020fea78, 7, 12, data_ov039_021fec84, NULL, &file);
        func_0208394c(data_020fea78, 7, 12, -1, -1);
        func_01ff98f8(&file);
        self->rectCount = 3;
        self->rects     = data_ov039_021feab8;
    }
    func_ov039_021fdcd4(self);
    func_020893b4(self->view, 0, 0, 0);
    func_020893fc(self->view, 0, 0, 0xFF, 0xBF);
    func_02089414(self->view, 0);
    func_020894c4(self->view, 0.5f, 5.0f);
    func_ov039_021fd8a8(self, 6, 10, 0);
    func_02026cbc(self->ctx, 0x3C);
    self->state = 1;
    self->dirty = 1;
    self->step  = 0;
    func_020271bc(self->ctx, 0x64, 0x3EBF);
    tex          = func_020846fc(data_020fea78, 6, 11);
    self->map    = (u16 *) ((u8 *) tex + tex->paletteOffset) + tex->paletteSize;
    self->tick   = 0;
    self->mask   = 0;
    self->stroke = 0;
    func_01ff987c(&file);
    return 1;
}
}
