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

s32 func_02004eb0(s32);
void func_02005f48(void *, s32);
void func_02026cd4(void *, Node *);
void func_02026e0c(void *, s32);
void func_02026e68(void *, s32);
void func_0208115c(void *, s32, s32);
void func_020817d0(void *, s32);
void func_020823b0(void *, s32);
void func_02007944(void *);
void func_02007a5c(void *, s32);
void func_02064c2c(void *);
void func_02064da0(void *);
void func_02026bdc(void *, s32);
s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_02082f9c(void *, s32, s16, void *, void *, File *);
s32 func_020834fc(void *, s32, s16, s32, s32);
s32 func_0208b4e0(void *, void *, s32, File *);
void *func_02004ef0(s32);
s32 func_0208c544(void *, s32);
void func_020c334c(void);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_020052b4(void *, s32);
s32 func_020979f4(void *, s32);
s32 func_02028090(s32);
void func_02028160(s32, s32, s32, s32, s32);
void func_ov021_021fcc4c(Obj *);
void func_ov021_021fdf40(Obj *);
s32 func_ov021_021fe69c(Obj *);
extern u8 data_020fd878[];
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern u8 data_0211018c[];
extern s32 data_ov021_021ffbac[];
extern u8 data_ov021_021ffccc[];
extern u8 data_ov021_021ffcec[];
extern u8 data_ov021_021ffdc0[];
extern u8 data_ov021_021ffde0;
extern u8 data_ov021_021ffd0c[];
extern u8 data_ov021_021ffd1c[];
extern u8 data_ov021_021ffd28[];
extern u8 data_ov021_021ffd34[];
extern u8 data_ov021_021ffd3c[];
extern u8 data_ov021_021ffd4c[];
extern u8 data_ov021_021ffd58[];
extern u8 data_ov021_021ffd64[];
extern u8 data_ov021_021ffd6c[];
extern u8 data_ov021_021ffd78[];
extern u8 data_ov021_021ffd80[];
extern u8 data_ov021_021ffd90[];
extern u8 data_ov021_021ffd98[];
extern u8 data_ov021_021ffda8[];
extern u8 data_ov021_021ffdb0[];
extern u8 data_ov021_021ffdbc[];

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

s32 func_ov021_021fcc8c(Obj *self, Node *node) {
    func_02005f48(data_020fd994, 0);
    func_02026cd4(self->ctx, node);
    func_02026e68(self->ctx, 2);
    func_02026e0c(self->ctx, 0x24);
    func_ov021_021fcc4c(self);
    SetPlane(0);
    SetSubPlane(0x18);
    func_0208115c(data_0210bc08, 0, 0);
    func_020817d0(data_0210bc08, 0);
    func_020817d0(data_0210bc08, 1);
    func_020823b0(data_0210bc08, 0);
    func_020823b0(data_0210bc08, 1);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_02026bdc(self->ctx, 0x3C);
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02064c2c(self);
    func_02064da0(self);
    SetPlane(0);
    SetSubPlane(0x18);
    {
        File file;

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov021_021ffccc, data_ov021_021ffcec);
        func_02082f9c(data_020fe578, 6, 1, data_ov021_021ffd0c, data_ov021_021ffd1c, &file);
        func_020834fc(data_020fe578, 6, 1, -1, -1);
        func_02082f9c(data_020fe578, 6, 2, data_ov021_021ffd28, data_ov021_021ffd34, &file);
        func_020834fc(data_020fe578, 6, 2, -1, -1);
        func_02082f9c(data_020fe578, 6, 3, data_ov021_021ffd3c, data_ov021_021ffd4c, &file);
        func_020834fc(data_020fe578, 6, 3, -1, -1);
        func_02082f9c(data_020fe578, 6, 4, data_ov021_021ffd58, data_ov021_021ffd64, &file);
        func_020834fc(data_020fe578, 6, 4, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    {
        File file;

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov021_021ffccc, data_ov021_021ffcec);
        func_02082f9c(data_020fe578, 6, 9, data_ov021_021ffd6c, data_ov021_021ffd78, &file);
        func_020834fc(data_020fe578, 6, 9, -1, -1);
        func_02082f9c(data_020fe578, 6, 10, data_ov021_021ffd80, data_ov021_021ffd90, &file);
        func_020834fc(data_020fe578, 6, 10, -1, -1);
        func_02082f9c(data_020fe578, 6, 11, data_ov021_021ffd98, data_ov021_021ffda8, &file);
        func_020834fc(data_020fe578, 6, 11, -1, -1);
        func_02082f9c(data_020fe578, 6, 12, data_ov021_021ffdb0, data_ov021_021ffdbc, &file);
        func_020834fc(data_020fe578, 6, 12, -1, -1);
        func_0208b4e0(self->unk_4D4, data_ov021_021ffdc0, 6, &file);
        self->ids = (s16 *) func_02004ef0(0x16);
        for (s32 i = 0; i < 11; i++) {
            self->ids[i] = func_0208c544(self->unk_4D4, data_ov021_021ffbac[i]);
            if (self->ids[i] == -1) {
                func_020c334c();
            }
        }
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    func_0202627c(self->ctx);
    func_02026330(self->ctx, 0x27, 5, 0);
    func_020052b4(data_020fd878, 0xA);
    func_020052b4(data_020fd878, 9);
    func_ov021_021fdf40(self);
    func_ov021_021fe69c(self);
    if (func_020979f4(data_0211018c, 0xF)) {
        self->quads[0].active = 0;
    }
    if (func_020979f4(data_0211018c, 0xA)) {
        self->quads[1].active = 0;
    }
    self->quads[2].active = 0;
    self->seed            = 0;
    self->mul             = 0x5D588B65;
    self->add             = 0x269EC3;
    data_ov021_021ffde0   = 0;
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
            data_ov021_021ffde0 = 1;
        }
    }
    return 1;
}
}
