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

s32 func_02004f44(s32);
void func_02005fdc(void *, s32);
void func_02027d70(void *, Node *);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s32);
void func_02082970(void *, s32, s32);
void func_02082fe4(void *, s32);
void func_02083bc4(void *, s32);
void func_020079d8(void *);
void func_02007af0(void *, s32);
void func_02065b1c(void *);
void func_02065c90(void *);
void func_02027c78(void *, s32);
s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_020847b0(void *, s32, s16, void *, void *, File *);
s32 func_02084d10(void *, s32, s16, s32, s32);
s32 func_0208ccf4(void *, void *, s32, File *);
void *func_02004f84(s32);
s32 func_0208dd58(void *, s32);
void func_020c54f4(void);
void func_02027280(void *);
void func_02027334(void *, s32, s32, s32, s32);
void func_02005348(void *, s32);
s32 func_020994f4(void *, s32);
s32 func_0202912c(s32);
void func_020291fc(s32, s32, s32, s32, s32);
void func_ov021_0220018c(Obj *);
void func_ov021_02201488(Obj *);
s32 func_ov021_02201be4(Obj *);
extern u8 data_02100d58[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_02113694[];
extern s32 data_ov021_022030ec[];
extern u8 data_ov021_0220320c[];
extern u8 data_ov021_0220322c[];
extern u8 data_ov021_02203300[];
extern u8 data_ov021_02203320;
extern u8 data_ov021_0220324c[];
extern u8 data_ov021_0220325c[];
extern u8 data_ov021_02203268[];
extern u8 data_ov021_02203274[];
extern u8 data_ov021_0220327c[];
extern u8 data_ov021_0220328c[];
extern u8 data_ov021_02203298[];
extern u8 data_ov021_022032a4[];
extern u8 data_ov021_022032ac[];
extern u8 data_ov021_022032b8[];
extern u8 data_ov021_022032c0[];
extern u8 data_ov021_022032d0[];
extern u8 data_ov021_022032d8[];
extern u8 data_ov021_022032e8[];
extern u8 data_ov021_022032f0[];
extern u8 data_ov021_022032fc[];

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

s32 func_ov021_022001cc(Obj *self, Node *node) {
    func_02005fdc(data_02100e74, 0);
    func_02027d70(self->ctx, node);
    func_02027f04(self->ctx, 2);
    func_02027ea8(self->ctx, 0x24);
    func_ov021_0220018c(self);
    SetPlane(0);
    SetSubPlane(0x18);
    func_02082970(data_0210f110, 0, 0);
    func_02082fe4(data_0210f110, 0);
    func_02082fe4(data_0210f110, 1);
    func_02083bc4(data_0210f110, 0);
    func_02083bc4(data_0210f110, 1);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_02027c78(self->ctx, 0x3C);
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02065b1c(self);
    func_02065c90(self);
    SetPlane(0);
    SetSubPlane(0x18);
    {
        File file;

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov021_0220320c, data_ov021_0220322c);
        func_020847b0(data_02101a58, 6, 1, data_ov021_0220324c, data_ov021_0220325c, &file);
        func_02084d10(data_02101a58, 6, 1, -1, -1);
        func_020847b0(data_02101a58, 6, 2, data_ov021_02203268, data_ov021_02203274, &file);
        func_02084d10(data_02101a58, 6, 2, -1, -1);
        func_020847b0(data_02101a58, 6, 3, data_ov021_0220327c, data_ov021_0220328c, &file);
        func_02084d10(data_02101a58, 6, 3, -1, -1);
        func_020847b0(data_02101a58, 6, 4, data_ov021_02203298, data_ov021_022032a4, &file);
        func_02084d10(data_02101a58, 6, 4, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    {
        File file;

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov021_0220320c, data_ov021_0220322c);
        func_020847b0(data_02101a58, 6, 9, data_ov021_022032ac, data_ov021_022032b8, &file);
        func_02084d10(data_02101a58, 6, 9, -1, -1);
        func_020847b0(data_02101a58, 6, 10, data_ov021_022032c0, data_ov021_022032d0, &file);
        func_02084d10(data_02101a58, 6, 10, -1, -1);
        func_020847b0(data_02101a58, 6, 11, data_ov021_022032d8, data_ov021_022032e8, &file);
        func_02084d10(data_02101a58, 6, 11, -1, -1);
        func_020847b0(data_02101a58, 6, 12, data_ov021_022032f0, data_ov021_022032fc, &file);
        func_02084d10(data_02101a58, 6, 12, -1, -1);
        func_0208ccf4(self->unk_4D4, data_ov021_02203300, 6, &file);
        self->ids = (s16 *) func_02004f84(0x16);
        for (s32 i = 0; i < 11; i++) {
            self->ids[i] = func_0208dd58(self->unk_4D4, data_ov021_022030ec[i]);
            if (self->ids[i] == -1) {
                func_020c54f4();
            }
        }
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    func_02027280(self->ctx);
    func_02027334(self->ctx, 0x27, 5, 0, -1);
    func_02005348(data_02100d58, 0xA);
    func_02005348(data_02100d58, 9);
    func_ov021_02201488(self);
    func_ov021_02201be4(self);
    if (func_020994f4(data_02113694, 0xF)) {
        self->quads[0].active = 0;
    }
    if (func_020994f4(data_02113694, 0xA)) {
        self->quads[1].active = 0;
    }
    self->quads[2].active = 0;
    self->seed            = 0;
    self->mul             = 0x5D588B65;
    self->add             = 0x269EC3;
    data_ov021_02203320   = 0;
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
            data_ov021_02203320 = 1;
        }
    }
    return 1;
}
}
