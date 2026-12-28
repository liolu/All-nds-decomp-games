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

s32 func_02004eb0(s32);
void func_02005f48(void *, s32);
void func_02026cd4(void *, Node *);
void func_02026e0c(void *, s32);
void func_02026e68(void *, s32);
void func_02007944(void *);
void func_02007a5c(void *, s32);
void func_02064c2c(void *);
void func_02064b18(void *, s32, s32);
void func_02064b68(void *, void *);
void func_02026bdc(void *, s32);
s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
char *func_02008750(void *, void *, File *);
void func_0208595c(void *);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_020052b4(void *, s32);
void func_020c39b0(void *, s32, s32);
s32 func_02098bec(void *);
void func_0209b260(void *, s32, s32, s32);
void func_0208a46c(void *, s32, s32);
s32 func_02028090(s32);
void func_02028160(s32, s32, s32, s32, s32);
void func_ov020_021fcd04(Obj *);
void func_ov020_02201780(Obj *);
void func_ov020_021fe5bc(Obj *);
void func_ov020_021ff570(Obj *);
void func_ov020_02201238(Obj *, s32, s32, s32, s32);
void func_ov020_022012e4(Obj *, s32, s32, s32);
void func_ov020_0220149c(Obj *, s32, s32);
void func_ov020_0220133c(Obj *, s32, s32, s32, s32, s32, s32);
extern u8 data_020fd818[];
extern u8 data_020fd878[];
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_02101b44[];
extern const u16 data_0211018c[];
extern u8 data_ov020_02201da4[];
extern Name data_ov020_02202074[];
extern u8 data_ov020_02202410[];
extern u8 data_ov020_02202428[];
extern u8 data_ov020_02202440[];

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

s32 func_ov020_021fcd40(Obj *self, Node *node) {
    File file;
    s32 i;
    char *text;

    func_02005f48(data_020fd994, 0);
    func_02026cd4(self->ctx, node);
    func_02026e0c(self->ctx, 0x3A);
    func_02026e68(self->ctx, 0);
    func_ov020_021fcd04(self);
    self->ownsTask = 0;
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
    func_02026bdc(self->ctx, 0x3C);
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02064c2c(self);
    func_02064b18(self, 1, 2);
    func_02064b68(self, data_ov020_02201da4);
    SetPlane(0);
    SetSubPlane(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov020_02202410, data_ov020_02202428);
    text       = (char *) data_ov020_02202440;
    text       = func_02008750(data_020fd818, text, &file);
    self->text = text;
    for (i = 0; i < 0x24; i++) {
        data_ov020_02202074[i].text = text;
        while (*text != '\t') {
            text++;
        }
        *text = 0;
        text += 3;
    }
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_ov020_02201780(self);
    func_0208595c(data_020fe578);
    func_0202627c(self->ctx);
    func_02026330(self->ctx, 0x27, 5, 0);
    func_020052b4(data_020fd878, 0xA);
    func_020052b4(data_020fd878, 9);
    func_ov020_021fe5bc(self);
    func_ov020_021ff570(self);
    func_020c39b0(self->seen, 0, sizeof(self->seen));
    if (func_02098bec((void *) data_0211018c) == 0) {
        self->seen[4] = 1;
        if ((int) data_0211018c[0] < 8) {
            self->seen[12] = 1;
        }
        self->seen[15] = 1;
        self->seen[16] = 1;
        self->seen[22] = 1;
        self->seen[24] = 1;
        self->seen[25] = 1;
        self->seen[26] = 1;
    }
    func_0209b260(self->gauge, 0, 0, 0);
    func_0208a46c(data_02101b44, 0, 0);
    self->unk_1996 = 0;
    self->unk_1998 = 0;
    self->row      = -1;
    self->textX    = -1;
    self->textY    = -1;
    self->handle   = -1;
    self->item     = 0;
    func_ov020_02201238(self, 0, 0, 1, 1);
    func_ov020_02201238(self, 0, 1, 1, 1);
    func_ov020_022012e4(self, 0, 0x1F, 1);
    func_ov020_0220149c(self, 0, 3);
    func_ov020_0220133c(self, 0, 0, 0, 0, 0, 0);
    func_ov020_0220133c(self, 0, 1, 0, 0, 0, 0);
    return 1;
}
}
