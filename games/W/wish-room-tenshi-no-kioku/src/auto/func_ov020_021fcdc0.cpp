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

s32 func_02004e98(s32);
void func_02005f30(void *, s32);
void func_02026db4(void *, Node *);
void func_02026eec(void *, s32);
void func_02026f48(void *, s32);
void func_0200792c(void *);
void func_02007a44(void *, s32);
void func_020650e0(void *);
void func_02064fcc(void *, s32, s32);
void func_0206501c(void *, void *);
void func_02026cbc(void *, s32);
s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
char *func_02008738(void *, void *, File *);
void func_02085dac(void *);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_0200529c(void *, s32);
void func_020c3c9c(void *, s32, s32);
s32 func_02098bf4(void *);
void func_0209b268(void *, s32, s32, s32);
void func_0208ab74(void *, s32, s32);
s32 func_02028170(s32);
void func_02028240(s32, s32, s32, s32, s32);
void func_ov020_021fcd84(Obj *);
void func_ov020_02201700(Obj *);
void func_ov020_021fe5a8(Obj *);
void func_ov020_021ff55c(Obj *);
void func_ov020_02201224(Obj *, s32, s32, s32, s32);
void func_ov020_022012d0(Obj *, s32, s32, s32);
void func_ov020_02201488(Obj *, s32, s32);
void func_ov020_02201328(Obj *, s32, s32, s32, s32, s32, s32);
extern u8 data_020fdd78[];
extern u8 data_020fdd78[];
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_02102044[];
extern u8 data_02102044[];
extern const u16 data_0211020c[];
extern u8 data_ov020_02201d24[];
extern u8 data_ov020_02202390[];
extern u8 data_ov020_022023a8[];
extern u8 data_020fea78[];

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

s32 func_ov020_021fcdc0(Obj *self, Node *node) {
    File file;

    func_02005f30(data_020fde94, 0);
    func_02026db4(self->ctx, node);
    func_02026eec(self->ctx, 0x3A);
    func_02026f48(self->ctx, 0);
    func_ov020_021fcd84(self);
    self->ownsTask = 0;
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
    func_02026cbc(self->ctx, 0x3C);
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_020650e0(self);
    func_02064fcc(self, 1, 2);
    func_0206501c(self, data_ov020_02201d24);
    SetPlane(0);
    SetSubPlane(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov020_02202390, data_ov020_022023a8);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_ov020_02201700(self);
    func_02085dac(data_020fea78);
    func_0202635c(self->ctx);
    func_02026410(self->ctx, 0x27, 5, 0);
    func_0200529c(data_020fdd78, 0xA);
    func_0200529c(data_020fdd78, 9);
    func_ov020_021fe5a8(self);
    func_ov020_021ff55c(self);
    func_020c3c9c(self->seen, 0, sizeof(self->seen));
    if (func_02098bf4((void *) data_0211020c) == 0) {
        self->seen[4] = 1;
        if ((int) data_0211020c[0] < 8) {
            self->seen[12] = 1;
        }
        self->seen[15] = 1;
        self->seen[16] = 1;
        self->seen[22] = 1;
        self->seen[24] = 1;
        self->seen[25] = 1;
        self->seen[26] = 1;
    }
    func_0209b268(self->gauge, 0, 0, 0);
    func_0208ab74(data_02102044, 0, 0);
    self->unk_1996 = 0;
    self->unk_1998 = 0;
    self->row      = -1;
    self->textX    = -1;
    self->textY    = -1;
    self->handle   = -1;
    self->item     = 0;
    func_ov020_02201224(self, 0, 0, 1, 1);
    func_ov020_02201224(self, 0, 1, 1, 1);
    func_ov020_022012d0(self, 0, 0x1F, 1);
    func_ov020_02201488(self, 0, 3);
    func_ov020_02201328(self, 0, 0, 0, 0, 0, 0);
    func_ov020_02201328(self, 0, 1, 0, 0, 0, 0);
    return 1;
}
}
