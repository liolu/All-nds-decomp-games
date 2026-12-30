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

void func_ov039_021fd7e4(Obj *);
void func_ov039_021fe710(Obj *);
void func_ov039_021fe2f8(Obj *, s32, s32, s32);

s32 func_02004e88(s32);
void func_02005f20(void *, s32);
void func_02006500(void *, s32);
void func_0202774c(void *, Node *);
void func_02027884(void *, s32);
void func_020278e0(void *, s32);
void func_02081e7c(void *, s32, s32);
void func_0200791c(void *);
void func_02007a34(void *, s32);
void func_020657f4(void *);
void func_020656e0(void *, s32, s32);
void func_02065730(void *, void *);
void func_02027654(void *, s32);
void func_02027b54(void *, s32, s32);
s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_02083cbc(void *, s32, s16, void *, void *, File *);
s32 func_0208421c(void *, s32, s16, s32, s32);
Tex *func_02084fcc(void *, s32, s32);
s32 func_02028b08(s32);
void func_02028bd8(s32, s32, s32, s32, s32);
void func_02089c84(void *, s32, s32, s32);
void func_02089ccc(void *, s32, s32, s32, s32);
void func_02089ce4(void *, s32);
void func_02089d94(void *, f32, f32);
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];
extern u8 data_ov039_021ff4a4[];
extern u8 data_ov039_021ff4c4[];
extern u8 data_ov039_021ff588[];
extern u8 data_ov039_021ff590[];
extern u8 data_ov039_021ff5a8[];
extern u8 data_ov039_021ff5c0[];
extern u8 data_ov039_021ff5d0[];
extern u8 data_ov039_021ff5dc[];
extern u8 data_ov039_021ff5f4[];
extern u8 data_ov039_021ff60c[];
extern u8 data_ov039_021ff618[];
extern u8 data_ov039_021ff63c[];
extern u8 data_ov039_021ff660[];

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

s32 func_ov039_021fd824(Obj *self, Node *node) {
    File file;
    Tex *tex;
    u16 *colors;

    func_0202774c(self->ctx, node);
    func_02027884(self->ctx, self->mode);
    func_020278e0(self->ctx, 2);
    func_ov039_021fd7e4(self);
    self->ownTask = 0;
    if (node != 0) {
        Prop prop;
        prop = node->Get(0x15);

        if (prop.h.type == 0xA) {
            self->task = prop.value;
        } else {
            s32 task = func_02004e88(0x2DC);

            if (task != 0) {
                task = func_02028b08(task);
            }
            self->task = task;
            func_02028bd8(self->task, 0, 0, 0, 1);
            self->ownTask = 1;
        }
    }
    SetPlane(0);
    func_02081e7c(data_0210c074, 0, 0);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    if (self->mode == 0x49) {
        func_020657f4(self);
        func_020656e0(self, 8, 1);
        func_02065730(self, data_ov039_021ff588);
    } else if (self->mode == 0x42) {
        func_02006500(data_020fde48, 0);
        func_02007a34(data_020fde48, 0);
    }
    func_02005f20(data_020fddd4, 0);
    SetPlane(0);
    SetSubPlane(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov039_021ff590, data_ov039_021ff5a8);
    func_02083cbc(data_020fe9bc, 6, 10, data_ov039_021ff5c0, data_ov039_021ff5d0, &file);
    tex           = func_02084fcc(data_020fe9bc, 6, 10);
    self->palette = (u16 *) ((u8 *) tex + tex->paletteOffset) + tex->paletteSize;
    colors        = (u16 *) ((u8 *) tex + tex->paletteOffset);
    colors[0]     = self->mode == 0x49 ? 0x295C : 0;
    func_0208421c(data_020fe9bc, 6, 10, -1, -1);
    func_01ff98f8(&file);
    if (self->mode == 0x49) {
        func_01ff9880(&file, data_ov039_021ff5dc, data_ov039_021ff5f4);
        func_02083cbc(data_020fe9bc, 6, 11, data_ov039_021ff60c, NULL, &file);
        func_0208421c(data_020fe9bc, 6, 11, -1, -1);
        func_01ff98f8(&file);
        self->rectCount = 2;
        self->rects     = data_ov039_021ff4a4;
    } else if (self->mode == 0x42) {
        func_01ff9880(&file, data_ov039_021ff618, data_ov039_021ff63c);
        func_02083cbc(data_020fe9bc, 6, 11, data_ov039_021ff660, NULL, &file);
        func_0208421c(data_020fe9bc, 6, 11, -1, -1);
        func_02083cbc(data_020fe9bc, 7, 12, data_ov039_021ff660, NULL, &file);
        func_0208421c(data_020fe9bc, 7, 12, -1, -1);
        func_01ff98f8(&file);
        self->rectCount = 3;
        self->rects     = data_ov039_021ff4c4;
    }
    func_ov039_021fe710(self);
    func_02089c84(self->view, 0, 0, 0);
    func_02089ccc(self->view, 0, 0, 0xFF, 0xBF);
    func_02089ce4(self->view, 0);
    func_02089d94(self->view, 0.5f, 5.0f);
    func_ov039_021fe2f8(self, 6, 10, 0);
    func_02027654(self->ctx, 0x3C);
    self->state = 1;
    self->dirty = 1;
    self->step  = 0;
    func_02027b54(self->ctx, 0x64, 0x3EBF);
    tex          = func_02084fcc(data_020fe9bc, 6, 11);
    self->map    = (u16 *) ((u8 *) tex + tex->paletteOffset) + tex->paletteSize;
    self->tick   = 0;
    self->mask   = 0;
    self->stroke = 0;
    func_01ff987c(&file);
    return 1;
}
}
