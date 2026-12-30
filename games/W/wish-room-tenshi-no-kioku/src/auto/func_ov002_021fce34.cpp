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
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_021077c0[];
extern u8 data_0210bc88[];
extern u32 data_021116b8[];
extern const Values data_ov002_022018bc;
extern const Values data_ov002_022018d0;
extern const Values data_ov002_022018e4;
extern u8 data_ov002_02201aa8[];
extern u8 data_ov002_02201abc[];
extern void *data_ov002_02201ba0[];
extern u8 data_ov002_02201dbc[];
extern const char data_ov002_02201dcc[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void *func_02004e98(s32);
void func_02005f30(void *, s32);
void func_0200792c(void *);
void func_02007a44(void *, s32);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_02026cbc(void *, s32);
void func_02026db4(void *);
void func_02026eec(void *, s32);
void func_02026f48(void *, s16);
Task *func_02028170(void *);
void func_02028240(Task *, s32, s32, s32, s32);
void func_02064fcc(Obj *, s32, s32);
void func_0206501c(Obj *, void *);
void func_020650e0(Obj *);
void func_020815ac(void *, s32, s32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020833ec(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208394c(void *, s32, s16, s32, s32);
s32 func_0208db1c(void *, s32, s32, s32, s32);
void func_0209a0c8(const char *, ...);
u32 func_020c3100(void);
void func_020c33c8(void);
void func_020d0504(char *, void *, ...);
void func_ov002_021fcbc0(void);
void func_ov002_021fcc80(void);
void func_ov002_021fce18(Obj *);
void func_ov002_021fe720(Obj *);
s32 func_ov002_021fea44(Obj *);
void func_ov002_021ff924(Obj *, Values *);
void func_ov002_021ff944(Obj *, u32);
}

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

extern "C" s32 func_ov002_021fce34(Obj *self, Node *node) {
    u32 *flags;

    func_02026db4(self->unk_00C);
    switch (self->kind) {
        case 0:
            func_02026eec(self->unk_00C, 0x1A);
            break;
        case 1:
            func_02026eec(self->unk_00C, 0x27);
            break;
        case 2:
        case 3:
            func_02026eec(self->unk_00C, 0x28);
            break;
    }
    func_02026f48(self->unk_00C, 1);
    self->ownsTask = 0;
    if (node != NULL) {
        Prop prop;

        prop = node->Get(0x15);
        if (prop.h.type == 0xA) {
            self->task = prop.task;
        } else {
            Task *task = (Task *) func_02004e98(sizeof(Task));

            if (task != NULL) {
                task = func_02028170(task);
            }
            self->task = task;
            func_02028240(self->task, 0, 0, 0, 1);
            self->ownsTask = 1;
        }
    }
    func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 1, 0);
    func_02081740(data_0210bc88, 1, 0x3F, 3, -16.0f, 1, 0);
    func_02005f30(data_020fde94, 2);
    func_ov002_021fce18(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_020815ac(data_0210bc88, 0, 0);
    func_0200792c(data_020fdf08);
    func_020c33c8();
    func_02007a44(data_020fdf08, 0);
    SetVisiblePlane(0x19);
    SetVisiblePlaneSub(0x18);
    func_020650e0(self);
    func_02064fcc(self, 1, 2);
    if (self->kind == 0) {
        func_0206501c(self, data_ov002_02201ba0[0x1B]);
    } else {
        func_0206501c(self, data_ov002_02201ba0[0x1D]);
    }
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    if (self->kind == 2) {
        Buffer file;

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov002_02201abc, data_ov002_02201aa8);
        func_020833ec(data_020fea78, 6, 3, data_ov002_02201ba0[0x18], 0, &file);
        func_0208394c(data_020fea78, 6, 3, -1, -1);
        func_020833ec(data_020fea78, 6, 4, data_ov002_02201ba0[0x11], 0, &file);
        func_0208394c(data_020fea78, 6, 4, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    } else {
        Buffer file;
        int i;
        void *format;
        void *back;
        char name[0x20];

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov002_02201abc, data_ov002_02201aa8);
        if (self->kind == 3) {
            format = data_ov002_02201ba0[0xD];
            back   = data_ov002_02201ba0[0x11];
        } else {
            format = data_ov002_02201ba0[0xC];
            back   = data_ov002_02201ba0[0x10];
        }
        func_020833ec(data_020fea78, 6, 2, back, 0, &file);
        func_0208394c(data_020fea78, 6, 2, -1, -1);
        for (i = 0; i < 0x14; i++) {
            func_020d0504(name, format, 4 - i / 4, 3 - i % 4);
            func_020833ec(data_020fea78, 6, i + 6, name, 0, &file);
            func_0208394c(data_020fea78, 6, i + 6, -1, -1);
        }
        func_020833ec(data_020fea78, 6, 1, data_ov002_02201dbc, 0, &file);
        func_0208394c(data_020fea78, 6, 1, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    func_0202635c(self->unk_00C);
    func_02026410(self->unk_00C, 0x27, 5, 0);
    func_0208db1c(data_021077c0, 0x16, 0, 0, 0);
    func_ov002_021fcbc0();
    func_0208db1c(data_021077c0, 0x17, 0, 0, 0);
    func_ov002_021fcc80();
    func_02026cbc(self->unk_00C, 0x3C);
    func_ov002_021fea44(self);
    self->unk_CA8     = 0;
    self->held        = 0;
    self->selected    = -1;
    self->targetScale = 0.0f;
    func_ov002_021fe720(self);
    self->seed = func_020c3100();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    flags      = data_021116b8;
    func_0209a0c8(data_ov002_02201dcc, flags[0], flags[1], flags[2]);
    switch (self->kind) {
        case 0:
            if ((flags[0] & 0xFFFFF) == 0) {
                Values values = data_ov002_022018bc;

                func_ov002_021ff924(self, &values);
            } else {
                func_ov002_021ff944(self, flags[0] & 0xFFFFF);
            }
            break;
        case 1:
            if ((flags[1] & 0xFFFFF) == 0) {
                Values values = data_ov002_022018d0;

                func_ov002_021ff924(self, &values);
            } else {
                func_ov002_021ff944(self, flags[1] & 0xFFFFF);
            }
            break;
        case 2: {
            Values values = {0};

            func_ov002_021ff924(self, &values);
            break;
        }
        case 3:
            if ((flags[2] & 0xFFFFF) == 0) {
                Values values = data_ov002_022018e4;

                func_ov002_021ff924(self, &values);
            } else {
                func_ov002_021ff944(self, flags[2] & 0xFFFFF);
            }
            break;
    }
    self->tick    = 0;
    self->unk_CB2 = 0;
    self->unk_CB4 = 0;
    return 1;
}
