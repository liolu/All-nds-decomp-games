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

s32 func_020970d8(void *);
s32 func_020c16f8(char *, u32, const char *, ...);
void func_ov038_021fcc3c(Obj *);
void func_ov038_021fdebc(Obj *);

s32 func_02004eb0(s32);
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
extern Save data_0211148c;
extern s16 data_ov038_02200370[];
extern const char data_ov038_02200398[];
extern s8 data_ov038_02200390[];
extern u8 data_021046b8[];
extern u8 data_ov038_022003a8[];
extern u8 data_ov038_022003c4[];
extern u8 data_ov038_022008ac[];
extern u8 data_ov038_022008b4[];
extern u8 data_ov038_022008c0[];
extern u8 data_ov038_022008d0[];
extern u8 data_ov038_02200aa0[];
extern u8 data_ov038_02200ab0[];
extern u8 data_ov038_02200ac0[];
extern u8 data_ov038_02200ad0[];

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

s32 func_ov038_021fcc60(Obj *self, Node *node) {
    s32 id;
    s16 i;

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
    id = func_020970d8(data_021046b8);
    for (i = 0; i < 5; i++) {
        if (id == data_ov038_02200370[i]) {
            self->room = i;
            break;
        }
    }
    func_02088f64(self->view, 0, 0, 0);
    func_02088fac(self->view, 0, 0, 0xFF, 0xBF);
    func_02088fc4(self->view, 0);
    func_02089074(self->view, 0.5f, 5.0f);
    self->mask = data_0211148c.mask;
    func_02026cd4(self->ctx, node);
    func_02026e0c(self->ctx, 0x40);
    self->found = 0;
    for (i = 0; i < 5; i++) {
        if (self->mask & (1 << i)) {
            self->found++;
        }
    }
    func_ov038_021fcc3c(self);
    if (self->found == 5) {
        self->state   = 6;
        self->unk_2C0 = 2;
    } else if (self->found >= 4) {
        func_02026e68(self->ctx, 1);
    } else {
        func_02026e68(self->ctx, 2);
    }
    SetPlane(0);
    func_0208115c(data_0210bc08, 0, 0);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02064c2c(self);
    func_02064b18(self, 1, 2);
    if (self->room == 2) {
        func_02064b68(self, data_ov038_022008ac);
    } else {
        func_02064b68(self, 0);
    }
    SetPlane(0);
    SetSubPlane(0x18);
    func_020270dc(self->ctx, 0x64, 0xFFFF);
    if (self->state == 6) {
        return 1;
    }
    {
        File file;
        char name[0x20];

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov038_022003a8, data_ov038_022003c4);
        func_02082f9c(data_020fe578, 6, 12, data_ov038_022008b4, NULL, &file);
        func_020834fc(data_020fe578, 6, 12, -1, -1);
        func_02082f9c(data_020fe578, 6, 13, data_ov038_022008c0, NULL, &file);
        func_020834fc(data_020fe578, 6, 13, -1, -1);
        func_02082f9c(data_020fe578, 6, 14, data_ov038_022008d0, NULL, &file);
        func_020834fc(data_020fe578, 6, 14, -1, -1);
        func_020c16f8(name, sizeof(name), data_ov038_02200398, self->room + 1);
        func_02082f9c(data_020fe578, 6, 15, name, NULL, &file);
        func_020834fc(data_020fe578, 6, 15, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    func_ov038_021fdebc(self);
    func_02026bdc(self->ctx, 0x3C);
    self->state      = 1;
    self->unk_3A2    = 1;
    self->unk_508    = 0;
    self->unk_50C    = 0;
    self->unk_504    = 0;
    self->unk_56A    = 0;
    self->unk_590    = -1;
    self->unk_558    = 1.0f;
    self->unk_55C    = 0.0f;
    self->unk_560    = 0.0f;
    self->unk_570[0] = data_ov038_02200aa0;
    self->unk_570[1] = data_ov038_02200ab0;
    self->unk_570[2] = data_ov038_02200ac0;
    self->unk_570[3] = data_ov038_02200ad0;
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
        self->answer = data_ov038_02200390[self->room];
        self->unk_544++;
    }
    self->unk_548 = 0;
    if (self->unk_544 == 1) {
        self->state = 3;
    }
    return 1;
}
}
