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

s32 func_02004f44(s32);
void func_02005fdc(void *, s32);
void func_02027d70(void *, Node *);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s32);
void func_020079d8(void *);
void func_02007af0(void *, s32);
void func_02065b1c(void *);
void func_02065a08(void *, s32, s32);
void func_02065a58(void *, void *);
void func_02027c78(void *, s32);
s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
char *func_020087e4(void *, void *, File *);
void func_02087170(void *);
void func_02027280(void *);
void func_02027334(void *, s32, s32, s32, s32);
void func_02005348(void *, s32);
void func_020c5b58(void *, s32, s32);
s32 func_0209a730(void *);
void func_0209cda4(void *, s32, s32, s32);
void func_0208bc80(void *, s32, s32);
s32 func_0202912c(s32);
void func_020291fc(s32, s32, s32, s32, s32);
void func_ov020_02200244(Obj *);
void func_ov020_02204d00(Obj *);
void func_ov020_02201b3c(Obj *);
void func_ov020_02202af0(Obj *);
void func_ov020_022047b8(Obj *, s32, s32, s32, s32);
void func_ov020_02204864(Obj *, s32, s32, s32);
void func_ov020_02204a1c(Obj *, s32, s32);
void func_ov020_022048bc(Obj *, s32, s32, s32, s32, s32, s32);
extern u8 data_ov020_02205a10[];
extern u8 data_ov020_02205a34[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_ov020_02205a28[];
extern u8 data_02100cf8[];
extern const u16 data_ov020_02205a40[];
extern u8 data_ov020_02205324[];
extern Name data_ov020_02205644[];
extern u8 data_ov020_022059e0[];
extern u8 data_ov020_022059f8[];
extern u8 data_02100bbc[];

extern u8 data_ov020_02205a1c[];
extern u8 data_02101a58[];
extern u8 data_02100d58[];
extern u8 data_02105024[];
extern u8 data_ov020_02205a1c[];
extern const u16 data_02113694[];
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

s32 func_ov020_02200280(Obj *self, Node *node) {
    File file;
    s32 i;
    char *text;
    void *name;

    func_02005fdc(data_02100e74, 0);
    func_02027d70(self->ctx, node);
    func_02027ea8(self->ctx, 0x3A);
    func_02027f04(self->ctx, 0);
    func_ov020_02200244(self);
    self->ownsTask = 0;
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
    func_02027c78(self->ctx, 0x3C);
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02065b1c(self);
    func_02065a08(self, 1, 2);
    func_02065a58(self, data_ov020_02205324);
    SetPlane(0);
    SetSubPlane(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov020_022059e0, data_ov020_022059f8);
    switch (*(s32 *) data_02100bbc) {
        case 2:
            name = data_ov020_02205a10;
            break;
        case 3:
            name = data_ov020_02205a1c;
            break;
        case 4:
            name = data_ov020_02205a28;
            break;
        case 5:
            name = data_ov020_02205a34;
            break;
        case 6:
            name = (void *) data_ov020_02205a40;
            break;
    }
    text       = func_020087e4(data_02100cf8, name, &file);
    self->text = text;
    for (i = 0; i < 0x24; i++) {
        data_ov020_02205644[i].text = text;
        while (*text != '\t') {
            text++;
        }
        *text = 0;
        text += 3;
    }
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_ov020_02204d00(self);
    func_02087170(data_02101a58);
    func_02027280(self->ctx);
    func_02027334(self->ctx, 0x27, 5, 0, -1);
    func_02005348(data_02100d58, 0xA);
    func_02005348(data_02100d58, 9);
    func_ov020_02201b3c(self);
    func_ov020_02202af0(self);
    func_020c5b58(self->seen, 0, sizeof(self->seen));
    if (func_0209a730((void *) data_02113694) == 0) {
        self->seen[4] = 1;
        if ((int) data_02113694[0] < 8) {
            self->seen[12] = 1;
        }
        self->seen[15] = 1;
        self->seen[16] = 1;
        self->seen[22] = 1;
        self->seen[24] = 1;
        self->seen[25] = 1;
        self->seen[26] = 1;
    }
    func_0209cda4(self->gauge, 0, 0, 0);
    func_0208bc80(data_02105024, 0, 0);
    self->unk_1996 = 0;
    self->unk_1998 = 0;
    self->row      = -1;
    self->textX    = -1;
    self->textY    = -1;
    self->handle   = -1;
    self->item     = 0;
    func_ov020_022047b8(self, 0, 0, 1, 1);
    func_ov020_022047b8(self, 0, 1, 1, 1);
    func_ov020_02204864(self, 0, 0x1F, 1);
    func_ov020_02204a1c(self, 0, 3);
    func_ov020_022048bc(self, 0, 0, 0, 0, 0, 0);
    func_ov020_022048bc(self, 0, 1, 0, 0, 0, 0);
    return 1;
}
}
