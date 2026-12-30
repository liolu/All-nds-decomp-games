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
    char *text;
    s32 unk_04;
} Name;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2A8];
    s16 row;
    u8 pad_2B6[0x156];
    u8 seen[0x40];
    u8 pad_44C[0x1254];
    u8 gauge[0x2E2];
    s16 textX;
    s16 textY;
    s16 handle;
    s16 item;
    char *text;
    s32 task;
    u8 ownsTask;
    s16 unk_1996;
    s16 unk_1998;
} Obj;

s32 func_02004e88(s32);
void func_02005f20(void *, s32);
void func_0202774c(void *, Node *);
void func_02027884(void *, s32);
void func_020278e0(void *, s32);
void func_0200791c(void *);
void func_02007a34(void *, s32);
void func_020657f4(void *);
void func_020656e0(void *, s32, s32);
void func_02065730(void *, void *);
void func_02027654(void *, s32);
s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
char *func_02008728(void *, void *, File *);
void func_0208667c(void *);
void func_02026c24(void *);
void func_02026cd8(void *, s32, s32, s32, s32);
void func_0200528c(void *, s32);
void func_020c37e8(void *, s32, s32);
s32 func_0209a694(void *);
void func_0209cd0c(void *, s32, s32, s32);
void func_0208b458(void *, s32, s32);
s32 func_02028b08(s32);
void func_02028bd8(s32, s32, s32, s32, s32);
void func_ov020_021fd7f0(Obj *);
void func_ov020_02202140(Obj *);
void func_ov020_021fefc4(Obj *);
void func_ov020_021fff80(Obj *);
void func_ov020_02201c48(Obj *, s32, s32, s32, s32);
void func_ov020_02201cf4(Obj *, s32, s32, s32);
void func_ov020_02201eac(Obj *, s32, s32);
void func_ov020_02201d4c(Obj *, s32, s32, s32, s32, s32, s32);
extern u8 data_ov020_02202dcc[];
extern u8 data_ov020_02202df0[];
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_ov020_02202de4[];
extern u8 data_020fdc58[];
extern const u16 data_ov020_02202dfc[];
extern u8 data_ov020_0220275c[];
extern Name data_ov020_02202a90[];
extern u8 data_ov020_02202d9c[];
extern u8 data_ov020_02202db4[];
extern u8 data_020fdb1c[];

extern u8 data_ov020_02202dd8[];
extern u8 data_020fe9bc[];
extern u8 data_020fdcb8[];
extern u8 data_02101f88[];
extern u8 data_ov020_02202dd8[];
extern const u16 data_021105f8[];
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

static inline void SetSubPriority(s32 priority) {
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | priority;
}

s32 func_ov020_021fd82c(Obj *self, Node *node) {
    File file;
    s32 i;
    char *text;
    void *name;

    func_02005f20(data_020fddd4, 0);
    func_0202774c(self->ctx, node);
    func_02027884(self->ctx, 0x3A);
    func_020278e0(self->ctx, 0);
    func_ov020_021fd7f0(self);
    self->ownsTask = 0;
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
            self->ownsTask = 1;
        }
    }
    SetPlane(0);
    SetSubPlane(0x18);
    SetSubPriority(2);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_02027654(self->ctx, 0x3C);
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_020657f4(self);
    func_020656e0(self, 1, 2);
    func_02065730(self, data_ov020_0220275c);
    SetPlane(0);
    SetSubPlane(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov020_02202d9c, data_ov020_02202db4);
    switch (*(s32 *) data_020fdb1c) {
        case 2:
            name = data_ov020_02202dcc;
            break;
        case 3:
            name = data_ov020_02202dd8;
            break;
        case 4:
            name = data_ov020_02202de4;
            break;
        case 5:
            name = data_ov020_02202df0;
            break;
        case 6:
            name = (void *) data_ov020_02202dfc;
            break;
    }
    text       = func_02008728(data_020fdc58, name, &file);
    self->text = text;
    for (i = 0; i < 0x24; i++) {
        data_ov020_02202a90[i].text = text;
        while (*text != 0) {
            text++;
        }
        text++;
    }
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_ov020_02202140(self);
    func_0208667c(data_020fe9bc);
    func_02026c24(self->ctx);
    func_02026cd8(self->ctx, 0x27, 5, 0, -1);
    func_0200528c(data_020fdcb8, 0xA);
    func_0200528c(data_020fdcb8, 9);
    func_ov020_021fefc4(self);
    func_ov020_021fff80(self);
    func_020c37e8(self->seen, 0, sizeof(self->seen));
    if (func_0209a694((void *) data_021105f8) == 0) {
        self->seen[4] = 1;
        if ((int) data_021105f8[0] < 8) {
            self->seen[12] = 1;
        }
        self->seen[15] = 1;
        self->seen[16] = 1;
        self->seen[22] = 1;
        self->seen[24] = 1;
        self->seen[25] = 1;
        self->seen[26] = 1;
    }
    func_0209cd0c(self->gauge, 0, 0, 0);
    func_0208b458(data_02101f88, 0, 0);
    self->unk_1996 = 0;
    self->unk_1998 = 0;
    self->row      = -1;
    self->textX    = -1;
    self->textY    = -1;
    self->handle   = -1;
    self->item     = 0;
    func_ov020_02201c48(self, 0, 0, 1, 1);
    func_ov020_02201c48(self, 0, 1, 1, 1);
    func_ov020_02201cf4(self, 0, 0x1F, 1);
    func_ov020_02201eac(self, 0, 3);
    func_ov020_02201d4c(self, 0, 0, 0, 0, 0, 0);
    func_ov020_02201d4c(self, 0, 1, 0, 0, 0, 0);
    return 1;
}
}
