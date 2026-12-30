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

s32 func_02004e98(s32);
void func_02005f30(void *, s32);
void func_02026db4(void *, Node *);
void func_02026eec(void *, s32);
void func_02026f48(void *, s32);
void func_020815ac(void *, s32, s32);
void func_02081c20(void *, s32);
void func_02082800(void *, s32);
void func_0200792c(void *);
void func_02007a44(void *, s32);
void func_020650e0(void *);
void func_02065254(void *);
void func_02026cbc(void *, s32);
s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_020833ec(void *, s32, s16, void *, void *, File *);
s32 func_0208394c(void *, s32, s16, s32, s32);
s32 func_0208b5ac(void *, void *, s32, File *);
void *func_02004ed8(s32);
s32 func_0208c610(void *, s32);
void func_020c3638(void);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_0200529c(void *, s32);
s32 func_020979fc(void *, s32);
s32 func_02028170(s32);
void func_02028240(s32, s32, s32, s32, s32);
void func_ov021_021fcccc(Obj *);
void func_ov021_021fdfc0(Obj *);
s32 func_ov021_021fe71c(Obj *);
extern u8 data_020fdd78[];
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern u8 data_0211020c[];
extern s32 data_ov021_021ffc2c[];
extern u8 data_ov021_021ffd4c[];
extern u8 data_ov021_021ffd6c[];
extern u8 data_ov021_021ffe40[];
extern u8 data_ov021_021ffe60;
extern u8 data_ov021_021ffd8c[];
extern u8 data_ov021_021ffd9c[];
extern u8 data_ov021_021ffda8[];
extern u8 data_ov021_021ffdb4[];
extern u8 data_ov021_021ffdbc[];
extern u8 data_ov021_021ffdcc[];
extern u8 data_ov021_021ffdd8[];
extern u8 data_ov021_021ffde4[];
extern u8 data_ov021_021ffdec[];
extern u8 data_ov021_021ffdf8[];
extern u8 data_ov021_021ffe00[];
extern u8 data_ov021_021ffe10[];
extern u8 data_ov021_021ffe18[];
extern u8 data_ov021_021ffe28[];
extern u8 data_ov021_021ffe30[];
extern u8 data_ov021_021ffe3c[];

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

s32 func_ov021_021fcd0c(Obj *self, Node *node) {
    func_02005f30(data_020fde94, 0);
    func_02026db4(self->ctx, node);
    func_02026f48(self->ctx, 2);
    func_02026eec(self->ctx, 0x24);
    func_ov021_021fcccc(self);
    SetPlane(0);
    SetSubPlane(0x18);
    func_020815ac(data_0210bc88, 0, 0);
    func_02081c20(data_0210bc88, 0);
    func_02081c20(data_0210bc88, 1);
    func_02082800(data_0210bc88, 0);
    func_02082800(data_0210bc88, 1);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_02026cbc(self->ctx, 0x3C);
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_020650e0(self);
    func_02065254(self);
    SetPlane(0);
    SetSubPlane(0x18);
    {
        File file;

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov021_021ffd4c, data_ov021_021ffd6c);
        func_020833ec(data_020fea78, 6, 1, data_ov021_021ffd8c, data_ov021_021ffd9c, &file);
        func_0208394c(data_020fea78, 6, 1, -1, -1);
        func_020833ec(data_020fea78, 6, 2, data_ov021_021ffda8, data_ov021_021ffdb4, &file);
        func_0208394c(data_020fea78, 6, 2, -1, -1);
        func_020833ec(data_020fea78, 6, 3, data_ov021_021ffdbc, data_ov021_021ffdcc, &file);
        func_0208394c(data_020fea78, 6, 3, -1, -1);
        func_020833ec(data_020fea78, 6, 4, data_ov021_021ffdd8, data_ov021_021ffde4, &file);
        func_0208394c(data_020fea78, 6, 4, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    {
        File file;

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov021_021ffd4c, data_ov021_021ffd6c);
        func_020833ec(data_020fea78, 6, 9, data_ov021_021ffdec, data_ov021_021ffdf8, &file);
        func_0208394c(data_020fea78, 6, 9, -1, -1);
        func_020833ec(data_020fea78, 6, 10, data_ov021_021ffe00, data_ov021_021ffe10, &file);
        func_0208394c(data_020fea78, 6, 10, -1, -1);
        func_020833ec(data_020fea78, 6, 11, data_ov021_021ffe18, data_ov021_021ffe28, &file);
        func_0208394c(data_020fea78, 6, 11, -1, -1);
        func_020833ec(data_020fea78, 6, 12, data_ov021_021ffe30, data_ov021_021ffe3c, &file);
        func_0208394c(data_020fea78, 6, 12, -1, -1);
        func_0208b5ac(self->unk_4D4, data_ov021_021ffe40, 6, &file);
        self->ids = (s16 *) func_02004ed8(0x16);
        for (s32 i = 0; i < 11; i++) {
            self->ids[i] = func_0208c610(self->unk_4D4, data_ov021_021ffc2c[i]);
            if (self->ids[i] == -1) {
                func_020c3638();
            }
        }
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    func_0202635c(self->ctx);
    func_02026410(self->ctx, 0x27, 5, 0);
    func_0200529c(data_020fdd78, 0xA);
    func_0200529c(data_020fdd78, 9);
    func_ov021_021fdfc0(self);
    func_ov021_021fe71c(self);
    if (func_020979fc(data_0211020c, 0xF)) {
        self->quads[0].active = 0;
    }
    if (func_020979fc(data_0211020c, 0xA)) {
        self->quads[1].active = 0;
    }
    self->quads[2].active = 0;
    self->seed            = 0;
    self->mul             = 0x5D588B65;
    self->add             = 0x269EC3;
    data_ov021_021ffe60   = 0;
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
            data_ov021_021ffe60 = 1;
        }
    }
    return 1;
}
}
