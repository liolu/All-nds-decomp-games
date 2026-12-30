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
    u8 unk_CA9;
    Task *task;
    u8 ownsTask;
    s16 unk_CB2;
    s16 unk_CB4;
    u64 tick;
} Obj;

extern "C" {
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_02107bac[];
extern u8 data_0210c074[];
extern u32 data_02111aa4[];
extern const Values data_ov002_0220239c;
extern const Values data_ov002_022023b0;
extern const Values data_ov002_022023c4;
extern u8 data_ov002_02202588[];
extern u8 data_ov002_0220259c[];
extern void *data_ov002_02202680[];
extern u8 data_ov002_02202838[];
extern const char data_ov002_02202848[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void *func_02004e88(s32);
void func_02005f20(void *, s32);
void func_0200791c(void *);
void func_02007a34(void *, s32);
void func_02026c24(void *);
void func_02026cd8(void *, s32, s32, s32, s32);
void func_02027654(void *, s32);
void func_0202774c(void *);
void func_02027884(void *, s32);
void func_020278e0(void *, s16);
Task *func_02028b08(void *);
void func_02028bd8(Task *, s32, s32, s32, s32);
void func_020656e0(Obj *, s32, s32);
void func_02065730(Obj *, void *);
void func_020657f4(Obj *);
void func_02081e7c(void *, s32, s32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02083cbc(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208421c(void *, s32, s16, s32, s32);
s32 func_0208f3e8(void *, s32, s32, s32, s32);
void func_0209bb68(const char *, ...);
u32 func_020c2cdc(void);
void func_020c2ec4(void);
void func_020d066c(char *, void *, ...);
void func_ov002_021fd640(void);
void func_ov002_021fd700(void);
void func_ov002_021fd898(Obj *);
void func_ov002_021ff20c(Obj *);
s32 func_ov002_021ff530(Obj *);
void func_ov002_02200410(Obj *, Values *);
void func_ov002_02200430(Obj *, u32);
}

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

extern "C" s32 func_ov002_021fd8b4(Obj *self, Node *node) {
    u32 *flags;

    func_0202774c(self->unk_00C);
    switch (self->kind) {
        case 0:
            func_02027884(self->unk_00C, 0x1A);
            break;
        case 1:
            func_02027884(self->unk_00C, 0x27);
            break;
        case 2:
        case 3:
            func_02027884(self->unk_00C, 0x28);
            break;
    }
    func_020278e0(self->unk_00C, 1);
    self->ownsTask = 0;
    if (node != NULL) {
        Prop prop;

        prop = node->Get(0x15);
        if (prop.h.type == 0xA) {
            self->task = prop.task;
        } else {
            Task *task = (Task *) func_02004e88(sizeof(Task));

            if (task != NULL) {
                task = func_02028b08(task);
            }
            self->task = task;
            func_02028bd8(self->task, 0, 0, 0, 1);
            self->ownsTask = 1;
        }
    }
    func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 1, 0);
    func_02082010(data_0210c074, 1, 0x3F, 3, -16.0f, 1, 0);
    func_02005f20(data_020fddd4, 2);
    func_ov002_021fd898(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_02081e7c(data_0210c074, 0, 0);
    func_0200791c(data_020fde48);
    func_020c2ec4();
    func_02007a34(data_020fde48, 0);
    SetVisiblePlane(0x19);
    SetVisiblePlaneSub(0x18);
    func_020657f4(self);
    func_020656e0(self, 1, 2);
    if (self->kind == 0) {
        func_02065730(self, data_ov002_02202680[0xf]);
    } else {
        func_02065730(self, data_ov002_02202680[0x11]);
    }
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    if (self->kind == 2) {
        Buffer file;

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov002_0220259c, data_ov002_02202588);
        func_02083cbc(data_020fe9bc, 6, 3, data_ov002_02202680[0xC], 0, &file);
        func_0208421c(data_020fe9bc, 6, 3, -1, -1);
        func_02083cbc(data_020fe9bc, 6, 4, data_ov002_02202680[0xB], 0, &file);
        func_0208421c(data_020fe9bc, 6, 4, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    } else {
        Buffer file;
        int i;
        void *format;
        void *back;
        char name[0x20];

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov002_0220259c, data_ov002_02202588);
        if (self->kind == 3) {
            format = data_ov002_02202680[9];
            back   = data_ov002_02202680[0xB];
        } else {
            format = data_ov002_02202680[8];
            back   = data_ov002_02202680[0xA];
        }
        func_02083cbc(data_020fe9bc, 6, 2, back, 0, &file);
        func_0208421c(data_020fe9bc, 6, 2, -1, -1);
        for (i = 0; i < 0x14; i++) {
            func_020d066c(name, format, 4 - i / 4, 3 - i % 4);
            func_02083cbc(data_020fe9bc, 6, i + 6, name, 0, &file);
            func_0208421c(data_020fe9bc, 6, i + 6, -1, -1);
        }
        func_02083cbc(data_020fe9bc, 6, 1, data_ov002_02202838, 0, &file);
        func_0208421c(data_020fe9bc, 6, 1, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    func_02026c24(self->unk_00C);
    func_02026cd8(self->unk_00C, 0x27, 5, 0, -1);
    func_0208f3e8(data_02107bac, 0x16, 0, 0, 0);
    func_ov002_021fd640();
    func_0208f3e8(data_02107bac, 0x17, 0, 0, 0);
    func_ov002_021fd700();
    func_02027654(self->unk_00C, 0x3C);
    func_ov002_021ff530(self);
    self->unk_CA8     = 0;
    self->held        = 0;
    self->selected    = -1;
    self->targetScale = 0.0f;
    func_ov002_021ff20c(self);
    self->seed = func_020c2cdc();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    flags      = data_02111aa4;
    func_0209bb68(data_ov002_02202848, flags[0], flags[1], flags[2]);
    switch (self->kind) {
        case 0:
            if ((flags[0] & 0xFFFFF) == 0) {
                Values values = data_ov002_0220239c;

                func_ov002_02200410(self, &values);
            } else {
                func_ov002_02200430(self, flags[0] & 0xFFFFF);
            }
            break;
        case 1:
            if ((flags[1] & 0xFFFFF) == 0) {
                Values values = data_ov002_022023b0;

                func_ov002_02200410(self, &values);
            } else {
                func_ov002_02200430(self, flags[1] & 0xFFFFF);
            }
            break;
        case 2: {
            Values values = {0};

            func_ov002_02200410(self, &values);
            break;
        }
        case 3:
            if ((flags[2] & 0xFFFFF) == 0) {
                Values values = data_ov002_022023c4;

                func_ov002_02200410(self, &values);
            } else {
                func_ov002_02200430(self, flags[2] & 0xFFFFF);
            }
            break;
    }
    self->tick    = 0;
    self->unk_CB2 = 0;
    self->unk_CB4 = 0;
    self->unk_CA9 = 0;
    return 1;
}
