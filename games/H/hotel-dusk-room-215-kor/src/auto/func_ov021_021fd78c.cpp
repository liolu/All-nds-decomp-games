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
    s32 unk_00[7];
    u8 active;
    s32 unk_20[2];
} Quad;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2AC];
    s32 task;
    u8 pad_2BC[0x150];
    Quad quads[5];
    s32 unk_4D4[8];
    s16 *ids;
    u8 pad_4F8[0x15C];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

s32 func_02004e88(s32);
void func_02005f20(void *, s32);
void func_0202774c(void *, Node *);
void func_02027884(void *, s32);
void func_020278e0(void *, s32);
void func_02081e7c(void *, s32, s32);
void func_020824f0(void *, s32);
void func_020830d0(void *, s32);
void func_0200791c(void *);
void func_02007a34(void *, s32);
void func_020657f4(void *);
void func_02065968(void *);
void func_02027654(void *, s32);
s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_02083cbc(void *, s32, s16, void *, void *, File *);
s32 func_0208421c(void *, s32, s16, s32, s32);
s32 func_0208cd48(void *, void *, s32, File *);
void *func_02004ec8(s32);
s32 func_0208ddac(void *, s32);
void func_020c31b4(void);
void func_02026c24(void *);
void func_02026cd8(void *, s32, s32, s32, s32);
void func_0200528c(void *, s32);
s32 func_02099458(void *, s32);
s32 func_02028b08(s32);
void func_02028bd8(s32, s32, s32, s32, s32);
void func_ov021_021fd74c(Obj *);
void func_ov021_021fea48(Obj *);
s32 func_ov021_021ff1a4(Obj *);
extern u8 data_020fdcb8[];
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];
extern u8 data_021105f8[];
extern s32 data_ov021_02200634[];
extern u8 data_ov021_02200768[];
extern u8 data_ov021_02200788[];
extern u8 data_ov021_0220085c[];
extern u8 data_ov021_02200880;
extern u8 data_ov021_022007a8[];
extern u8 data_ov021_022007b8[];
extern u8 data_ov021_022007c4[];
extern u8 data_ov021_022007d0[];
extern u8 data_ov021_022007d8[];
extern u8 data_ov021_022007e8[];
extern u8 data_ov021_022007f4[];
extern u8 data_ov021_02200800[];
extern u8 data_ov021_02200808[];
extern u8 data_ov021_02200814[];
extern u8 data_ov021_0220081c[];
extern u8 data_ov021_0220082c[];
extern u8 data_ov021_02200834[];
extern u8 data_ov021_02200844[];
extern u8 data_ov021_0220084c[];
extern u8 data_ov021_02200858[];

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

s32 func_ov021_021fd78c(Obj *self, Node *node) {
    func_02005f20(data_020fddd4, 0);
    func_0202774c(self->ctx, node);
    func_020278e0(self->ctx, 2);
    func_02027884(self->ctx, 0x24);
    func_ov021_021fd74c(self);
    SetPlane(0);
    SetSubPlane(0x18);
    func_02081e7c(data_0210c074, 0, 0);
    func_020824f0(data_0210c074, 0);
    func_020824f0(data_0210c074, 1);
    func_020830d0(data_0210c074, 0);
    func_020830d0(data_0210c074, 1);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_02027654(self->ctx, 0x3C);
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_020657f4(self);
    func_02065968(self);
    SetPlane(0);
    SetSubPlane(0x18);
    {
        File file;

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov021_02200768, data_ov021_02200788);
        func_02083cbc(data_020fe9bc, 6, 1, data_ov021_022007a8, data_ov021_022007b8, &file);
        func_0208421c(data_020fe9bc, 6, 1, -1, -1);
        func_02083cbc(data_020fe9bc, 6, 2, data_ov021_022007c4, data_ov021_022007d0, &file);
        func_0208421c(data_020fe9bc, 6, 2, -1, -1);
        func_02083cbc(data_020fe9bc, 6, 3, data_ov021_022007d8, data_ov021_022007e8, &file);
        func_0208421c(data_020fe9bc, 6, 3, -1, -1);
        func_02083cbc(data_020fe9bc, 6, 4, data_ov021_022007f4, data_ov021_02200800, &file);
        func_0208421c(data_020fe9bc, 6, 4, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    {
        File file;

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov021_02200768, data_ov021_02200788);
        func_02083cbc(data_020fe9bc, 6, 9, data_ov021_02200808, data_ov021_02200814, &file);
        func_0208421c(data_020fe9bc, 6, 9, -1, -1);
        func_02083cbc(data_020fe9bc, 6, 10, data_ov021_0220081c, data_ov021_0220082c, &file);
        func_0208421c(data_020fe9bc, 6, 10, -1, -1);
        func_02083cbc(data_020fe9bc, 6, 11, data_ov021_02200834, data_ov021_02200844, &file);
        func_0208421c(data_020fe9bc, 6, 11, -1, -1);
        func_02083cbc(data_020fe9bc, 6, 12, data_ov021_0220084c, data_ov021_02200858, &file);
        func_0208421c(data_020fe9bc, 6, 12, -1, -1);
        func_0208cd48(self->unk_4D4, data_ov021_0220085c, 6, &file);
        self->ids = (s16 *) func_02004ec8(0x16);
        for (s32 i = 0; i < 11; i++) {
            self->ids[i] = func_0208ddac(self->unk_4D4, data_ov021_02200634[i]);
            if (self->ids[i] == -1) {
                func_020c31b4();
            }
        }
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    func_02026c24(self->ctx);
    func_02026cd8(self->ctx, 0x27, 5, 0, -1);
    func_0200528c(data_020fdcb8, 0xA);
    func_0200528c(data_020fdcb8, 9);
    func_ov021_021fea48(self);
    func_ov021_021ff1a4(self);
    if (func_02099458(data_021105f8, 0xF)) {
        self->quads[0].active = 0;
    }
    if (func_02099458(data_021105f8, 0xA)) {
        self->quads[1].active = 0;
    }
    self->quads[2].active = 0;
    self->seed            = 0;
    self->mul             = 0x5D588B65;
    self->add             = 0x269EC3;
    data_ov021_02200880   = 0;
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
            data_ov021_02200880 = 1;
        }
    }
    return 1;
}
}
