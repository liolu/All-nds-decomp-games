#include "m2c.h"

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    u8 unk_000[0x2DC];
} Task;

struct Prop {
    struct {
        s32 type;
        s32 value;
    } h;
    Task *task;
};

struct Node {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual Prop Get(s32 id);
};

typedef struct {
    u8 v[20];
} Values;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2A0];
    s16 mode;
    s16 step;
    u8 pad_2B0[0xC];
    f32 targetScale;
    u8 pad_2C0[0x3C];
    u8 held;
    s16 selected;
    s32 kind;
    u8 hidden;
    u8 pad_305[0xC9C - 0x305];
    u32 seed;
    u32 mul;
    u32 add;
    u8 unk_CA8;
    Task *task;
    u8 ownsTask;
    s16 unk_CB2;
    s16 unk_CB4;
    u64 tick;
} Obj;

extern "C" {
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_02107740[];
extern u8 data_0210bc08[];
extern u32 data_02111638[];
extern const Values data_ov002_0220183c;
extern const Values data_ov002_02201850;
extern const Values data_ov002_02201864;
extern u8 data_ov002_02201a28[];
extern u8 data_ov002_02201a3c[];
extern void *data_ov002_02201b20[];
extern u8 data_ov002_02201d3c[];
extern const char data_ov002_02201d4c[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void *func_02004eb0(s32);
void func_02005f48(void *, s32);
void func_02007944(void *);
void func_02007a5c(void *, s32);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_02026bdc(void *, s32);
void func_02026cd4(void *);
void func_02026e0c(void *, s32);
void func_02026e68(void *, s16);
Task *func_02028090(void *);
void func_02028160(Task *, s32, s32, s32, s32);
void func_02064b18(Obj *, s32, s32);
void func_02064b68(Obj *, void *);
void func_02064c2c(Obj *);
void func_0208115c(void *, s32, s32);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082f9c(void *, s32, s16, void *, void *, Buffer *);
s32 func_020834fc(void *, s32, s16, s32, s32);
s32 func_0208da50(void *, s32, s32, s32, s32);
void func_0209a0c0(const char *, ...);
u32 func_020c2e14(void);
void func_020c30dc(void);
void func_020d0218(char *, void *, ...);
void func_ov002_021fcb40(void);
void func_ov002_021fcc00(void);
void func_ov002_021fcd98(Obj *);
void func_ov002_021fe6a0(Obj *);
s32 func_ov002_021fe9c4(Obj *);
void func_ov002_021ff8a4(Obj *, Values *);
void func_ov002_021ff8c4(Obj *, u32);
}

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

extern "C" s32 func_ov002_021fcdb4(Obj *self, Node *node) {
    u32 *flags;

    func_02026cd4(self->unk_00C);
    switch (self->kind) {
        case 0:
            func_02026e0c(self->unk_00C, 0x1A);
            break;
        case 1:
            func_02026e0c(self->unk_00C, 0x27);
            break;
        case 2:
        case 3:
            func_02026e0c(self->unk_00C, 0x28);
            break;
    }
    func_02026e68(self->unk_00C, 1);
    self->ownsTask = 0;
    if (node != NULL) {
        Prop prop;

        prop = node->Get(0x15);
        if (prop.h.type == 0xA) {
            self->task = prop.task;
        } else {
            Task *task = (Task *) func_02004eb0(sizeof(Task));

            if (task != NULL) {
                task = func_02028090(task);
            }
            self->task = task;
            func_02028160(self->task, 0, 0, 0, 1);
            self->ownsTask = 1;
        }
    }
    func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 1, 0);
    func_020812f0(data_0210bc08, 1, 0x3F, 3, -16.0f, 1, 0);
    func_02005f48(data_020fd994, 2);
    func_ov002_021fcd98(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_0208115c(data_0210bc08, 0, 0);
    func_02007944(data_020fda08);
    func_020c30dc();
    func_02007a5c(data_020fda08, 0);
    SetVisiblePlane(0x19);
    SetVisiblePlaneSub(0x18);
    func_02064c2c(self);
    func_02064b18(self, 1, 2);
    if (self->kind == 0) {
        func_02064b68(self, data_ov002_02201b20[0x1B]);
    } else {
        func_02064b68(self, data_ov002_02201b20[0x1D]);
    }
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    if (self->kind == 2) {
        Buffer file;

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov002_02201a3c, data_ov002_02201a28);
        func_02082f9c(data_020fe578, 6, 3, data_ov002_02201b20[0x18], 0, &file);
        func_020834fc(data_020fe578, 6, 3, -1, -1);
        func_02082f9c(data_020fe578, 6, 4, data_ov002_02201b20[0x11], 0, &file);
        func_020834fc(data_020fe578, 6, 4, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    } else {
        Buffer file;
        int i;
        void *format;
        void *back;
        char name[0x20];

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov002_02201a3c, data_ov002_02201a28);
        if (self->kind == 3) {
            format = data_ov002_02201b20[0xD];
            back   = data_ov002_02201b20[0x11];
        } else {
            format = data_ov002_02201b20[0xC];
            back   = data_ov002_02201b20[0x10];
        }
        func_02082f9c(data_020fe578, 6, 2, back, 0, &file);
        func_020834fc(data_020fe578, 6, 2, -1, -1);
        for (i = 0; i < 0x14; i++) {
            func_020d0218(name, format, 4 - i / 4, 3 - i % 4);
            func_02082f9c(data_020fe578, 6, i + 6, name, 0, &file);
            func_020834fc(data_020fe578, 6, i + 6, -1, -1);
        }
        func_02082f9c(data_020fe578, 6, 1, data_ov002_02201d3c, 0, &file);
        func_020834fc(data_020fe578, 6, 1, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    func_0202627c(self->unk_00C);
    func_02026330(self->unk_00C, 0x27, 5, 0);
    func_0208da50(data_02107740, 0x16, 0, 0, 0);
    func_ov002_021fcb40();
    func_0208da50(data_02107740, 0x17, 0, 0, 0);
    func_ov002_021fcc00();
    func_02026bdc(self->unk_00C, 0x3C);
    func_ov002_021fe9c4(self);
    self->unk_CA8     = 0;
    self->held        = 0;
    self->selected    = -1;
    self->targetScale = 0.0f;
    func_ov002_021fe6a0(self);
    self->seed = func_020c2e14();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    flags      = data_02111638;
    func_0209a0c0(data_ov002_02201d4c, flags[0], flags[1], flags[2]);
    switch (self->kind) {
        case 0:
            if ((flags[0] & 0xFFFFF) == 0) {
                Values values = data_ov002_0220183c;

                func_ov002_021ff8a4(self, &values);
            } else {
                func_ov002_021ff8c4(self, flags[0] & 0xFFFFF);
            }
            break;
        case 1:
            if ((flags[1] & 0xFFFFF) == 0) {
                Values values = data_ov002_02201850;

                func_ov002_021ff8a4(self, &values);
            } else {
                func_ov002_021ff8c4(self, flags[1] & 0xFFFFF);
            }
            break;
        case 2: {
            Values values = {0};

            func_ov002_021ff8a4(self, &values);
            break;
        }
        case 3:
            if ((flags[2] & 0xFFFFF) == 0) {
                Values values = data_ov002_02201864;

                func_ov002_021ff8a4(self, &values);
            } else {
                func_ov002_021ff8c4(self, flags[2] & 0xFFFFF);
            }
            break;
    }
    self->tick    = 0;
    self->unk_CB2 = 0;
    self->unk_CB4 = 0;
    return 1;
}
