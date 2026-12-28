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

void func_ov039_021fcce4(Obj *);
void func_ov039_021fdc54(Obj *);
void func_ov039_021fd828(Obj *, s32, s32, s32);

s32 func_02004eb0(s32);
void func_02005f48(void *, s32);
void func_02006528(void *, s32);
void func_02026cd4(void *, Node *);
void func_02026e0c(void *, s32);
void func_02026e68(void *, s32);
void func_0208115c(void *, s32, s32);
void func_02007944(void *);
void func_02007a5c(void *, s32);
void func_02064c2c(void *);
void func_02064b18(void *, s32, s32);
void func_02064b68(void *, void *);
void func_02026bdc(void *, s32);
void func_020270dc(void *, s32, s32);
s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_02082f9c(void *, s32, s16, void *, void *, File *);
s32 func_020834fc(void *, s32, s16, s32, s32);
Tex *func_020842ac(void *, s32, s32);
s32 func_02028090(s32);
void func_02028160(s32, s32, s32, s32, s32);
void func_02088f64(void *, s32, s32, s32);
void func_02088fac(void *, s32, s32, s32, s32);
void func_02088fc4(void *, s32);
void func_02089074(void *, f32, f32);
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern u8 data_ov039_021fe9f0[];
extern u8 data_ov039_021fea38[];
extern u8 data_ov039_021feb2c[];
extern u8 data_ov039_021feb34[];
extern u8 data_ov039_021feb4c[];
extern u8 data_ov039_021feb64[];
extern u8 data_ov039_021feb74[];
extern u8 data_ov039_021feb80[];
extern u8 data_ov039_021feb98[];
extern u8 data_ov039_021febb0[];
extern u8 data_ov039_021febbc[];
extern u8 data_ov039_021febe0[];
extern u8 data_ov039_021fec04[];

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

s32 func_ov039_021fcd24(Obj *self, Node *node) {
    File file;
    Tex *tex;
    u16 *colors;

    func_02026cd4(self->ctx, node);
    func_02026e0c(self->ctx, self->mode);
    func_02026e68(self->ctx, 2);
    func_ov039_021fcce4(self);
    self->ownTask = 0;
    if (node != 0) {
        Prop prop;
        prop = node->Get(0x15);

        if (prop.h.type == 0xA) {
            self->task = prop.value;
        } else {
            s32 task = func_02004eb0(0x2DC);

            if (task != 0) {
                task = func_02028090(task);
            }
            self->task = task;
            func_02028160(self->task, 0, 0, 0, 1);
            self->ownTask = 1;
        }
    }
    SetPlane(0);
    func_0208115c(data_0210bc08, 0, 0);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    if (self->mode == 0x49) {
        func_02064c2c(self);
        func_02064b18(self, 8, 1);
        func_02064b68(self, data_ov039_021feb2c);
    } else if (self->mode == 0x42) {
        func_02006528(data_020fda08, 0);
        func_02007a5c(data_020fda08, 0);
    }
    func_02005f48(data_020fd994, 0);
    SetPlane(0);
    SetSubPlane(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov039_021feb34, data_ov039_021feb4c);
    func_02082f9c(data_020fe578, 6, 10, data_ov039_021feb64, data_ov039_021feb74, &file);
    tex           = func_020842ac(data_020fe578, 6, 10);
    self->palette = (u16 *) ((u8 *) tex + tex->paletteOffset) + tex->paletteSize;
    colors        = (u16 *) ((u8 *) tex + tex->paletteOffset);
    colors[0]     = self->mode == 0x49 ? 0x295C : 0;
    func_020834fc(data_020fe578, 6, 10, -1, -1);
    func_01ff98f8(&file);
    if (self->mode == 0x49) {
        func_01ff9880(&file, data_ov039_021feb80, data_ov039_021feb98);
        func_02082f9c(data_020fe578, 6, 11, data_ov039_021febb0, NULL, &file);
        func_020834fc(data_020fe578, 6, 11, -1, -1);
        func_01ff98f8(&file);
        self->rectCount = 2;
        self->rects     = data_ov039_021fe9f0;
    } else if (self->mode == 0x42) {
        func_01ff9880(&file, data_ov039_021febbc, data_ov039_021febe0);
        func_02082f9c(data_020fe578, 6, 11, data_ov039_021fec04, NULL, &file);
        func_020834fc(data_020fe578, 6, 11, -1, -1);
        func_02082f9c(data_020fe578, 7, 12, data_ov039_021fec04, NULL, &file);
        func_020834fc(data_020fe578, 7, 12, -1, -1);
        func_01ff98f8(&file);
        self->rectCount = 3;
        self->rects     = data_ov039_021fea38;
    }
    func_ov039_021fdc54(self);
    func_02088f64(self->view, 0, 0, 0);
    func_02088fac(self->view, 0, 0, 0xFF, 0xBF);
    func_02088fc4(self->view, 0);
    func_02089074(self->view, 0.5f, 5.0f);
    func_ov039_021fd828(self, 6, 10, 0);
    func_02026bdc(self->ctx, 0x3C);
    self->state = 1;
    self->dirty = 1;
    self->step  = 0;
    func_020270dc(self->ctx, 0x64, 0x3EBF);
    tex          = func_020842ac(data_020fe578, 6, 11);
    self->map    = (u16 *) ((u8 *) tex + tex->paletteOffset) + tex->paletteSize;
    self->tick   = 0;
    self->mask   = 0;
    self->stroke = 0;
    func_01ff987c(&file);
    return 1;
}
}
