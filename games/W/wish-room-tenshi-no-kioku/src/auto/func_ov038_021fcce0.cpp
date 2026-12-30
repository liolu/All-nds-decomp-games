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
    s16 state;
    u8 pad_2AE[0x12];
    s16 unk_2C0;
    u8 pad_2C2[0xE0];
    u8 unk_3A2;
    u8 pad_3A3[5];
    u8 view[0x15C];
    s16 unk_504;
    s32 unk_508;
    s32 unk_50C;
    u8 pad_510[0x30];
    s16 room;
    s8 answer;
    s16 unk_544;
    u16 mask;
    u16 unk_548;
    u8 pad_54A[0xA];
    s16 found;
    f32 unk_558;
    f32 unk_55C;
    f32 unk_560;
    u8 pad_564[6];
    s16 unk_56A;
    s32 unk_56C;
    void *unk_570[4];
    u8 pad_580[0x10];
    s16 unk_590;
    s32 task;
    u8 ownTask;
} Obj;

typedef struct {
    u8 pad_00[0xD8];
    u16 mask;
    u8 pad_DA[0x10];
} Save;

s32 func_020970e0(void *);
s32 func_020c19e4(char *, u32, const char *, ...);
void func_ov038_021fccbc(Obj *);
void func_ov038_021fdf78(Obj *);

s32 func_02004e98(s32);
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
extern Save data_0211150c;
extern s16 data_ov038_02200458[];
extern const char data_ov038_02200480[];
extern s8 data_ov038_02200478[];
extern u8 data_02104738[];
extern u8 data_ov038_02200490[];
extern u8 data_ov038_022004ac[];
extern u8 data_ov038_022009ac[];
extern u8 data_ov038_022009b4[];
extern u8 data_ov038_022009bc[];
extern u8 data_ov038_022009c4[];
extern u8 data_ov038_022009d0[];
extern u8 data_ov038_022009e0[];
extern u8 data_ov038_02200bc0[];
extern u8 data_ov038_02200bd0[];
extern u8 data_ov038_02200be0[];
extern u8 data_ov038_02200bf0[];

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

s32 func_ov038_021fcce0(Obj *self, Node *node) {
    s32 id;
    s16 i;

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
    id = func_020970e0(data_02104738);
    for (i = 0; i < 5; i++) {
        if (id == data_ov038_02200458[i]) {
            self->room = i;
            break;
        }
    }
    func_020893b4(self->view, 0, 0, 0);
    func_020893fc(self->view, 0, 0, 0xFF, 0xBF);
    func_02089414(self->view, 0);
    func_020894c4(self->view, 0.5f, 5.0f);
    self->mask = data_0211150c.mask;
    func_02026db4(self->ctx, node);
    func_02026eec(self->ctx, 0x40);
    self->found = 0;
    for (i = 0; i < 5; i++) {
        if (self->mask & (1 << i)) {
            self->found++;
        }
    }
    func_ov038_021fccbc(self);
    if (self->found == 5) {
        self->state   = 6;
        self->unk_2C0 = 2;
    } else if (self->found >= 4) {
        func_02026f48(self->ctx, 1);
    } else {
        func_02026f48(self->ctx, 2);
    }
    SetPlane(0);
    func_020815ac(data_0210bc88, 0, 0);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_020650e0(self);
    func_02064fcc(self, 1, 2);
    switch (self->room) {
        case 1:
            func_0206501c(self, data_ov038_022009ac);
            break;
        case 2:
            func_0206501c(self, data_ov038_022009b4);
            break;
        case 3:
            func_0206501c(self, data_ov038_022009bc);
            break;
        default:
            func_0206501c(self, 0);
            break;
    }
    SetPlane(0);
    SetSubPlane(0x18);
    func_020271bc(self->ctx, 0x64, 0xFFFF);
    if (self->state == 6) {
        return 1;
    }
    {
        File file;
        char name[0x20];

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov038_02200490, data_ov038_022004ac);
        func_020833ec(data_020fea78, 6, 12, data_ov038_022009c4, NULL, &file);
        func_0208394c(data_020fea78, 6, 12, -1, -1);
        func_020833ec(data_020fea78, 6, 13, data_ov038_022009d0, NULL, &file);
        func_0208394c(data_020fea78, 6, 13, -1, -1);
        func_020833ec(data_020fea78, 6, 14, data_ov038_022009e0, NULL, &file);
        func_0208394c(data_020fea78, 6, 14, -1, -1);
        func_020c19e4(name, sizeof(name), data_ov038_02200480, self->room + 1);
        func_020833ec(data_020fea78, 6, 15, name, NULL, &file);
        func_0208394c(data_020fea78, 6, 15, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    func_ov038_021fdf78(self);
    func_02026cbc(self->ctx, 0x3C);
    self->state      = 1;
    self->unk_3A2    = 0;
    self->unk_508    = 0;
    self->unk_50C    = 0;
    self->unk_504    = 0;
    self->unk_56A    = 0;
    self->unk_590    = -1;
    self->unk_558    = 1.0f;
    self->unk_55C    = 0.0f;
    self->unk_560    = 0.0f;
    self->unk_570[0] = data_ov038_02200bc0;
    self->unk_570[1] = data_ov038_02200bd0;
    self->unk_570[2] = data_ov038_02200be0;
    self->unk_570[3] = data_ov038_02200bf0;
    if (node != 0) {
        Prop prop;
        prop = node->Get(0x15);

        if (prop.h.type != 0xA) {
            self->state = 8;
            return 1;
        }
    }
    self->answer  = 0;
    self->unk_544 = 0;
    if (self->mask & (1 << self->room)) {
        self->answer = data_ov038_02200478[self->room];
        self->unk_544++;
    }
    self->unk_548 = 0;
    if (self->unk_544 == 1) {
        self->state = 3;
    }
    return 1;
}
}
