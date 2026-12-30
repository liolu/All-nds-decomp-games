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
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210ac48[];
extern u8 data_0210f110[];
extern u32 data_02114b40[];
extern const Values data_ov002_02204de8;
extern const Values data_ov002_02204dfc;
extern const Values data_ov002_02204e10;
extern u8 data_ov002_02204fd4[];
extern u8 data_ov002_02204fe8[];
extern void *data_ov002_022050c0[];
extern u8 data_ov002_022052dc[];
extern const char data_ov002_022052ec[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void *func_02004f44(s32);
void func_02005fdc(void *, s32);
void func_020079d8(void *);
void func_02007af0(void *, s32);
void func_02027280(void *);
void func_02027334(void *, s32, s32, s32, s32);
void func_02027c78(void *, s32);
void func_02027d70(void *);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s16);
Task *func_0202912c(void *);
void func_020291fc(Task *, s32, s32, s32, s32);
void func_02065a08(Obj *, s32, s32);
void func_02065a58(Obj *, void *);
void func_02065b1c(Obj *);
void func_02082970(void *, s32, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_020847b0(void *, s32, s16, void *, void *, Buffer *);
s32 func_02084d10(void *, s32, s16, s32, s32);
s32 func_0208f394(void *, s32, s32, s32, s32);
void func_0209bc04(const char *, ...);
u32 func_020c4f40(void);
void func_020c5208(void);
void func_020d23c0(char *, void *, ...);
void func_ov002_02200080(void);
void func_ov002_02200140(void);
void func_ov002_022002d8(Obj *);
void func_ov002_02201c4c(Obj *);
s32 func_ov002_02201f70(Obj *);
void func_ov002_02202e50(Obj *, Values *);
void func_ov002_02202e70(Obj *, u32);
}

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

extern "C" s32 func_ov002_022002f4(Obj *self, Node *node) {
    u32 *flags;

    func_02027d70(self->unk_00C);
    switch (self->kind) {
        case 0:
            func_02027ea8(self->unk_00C, 0x1A);
            break;
        case 1:
            func_02027ea8(self->unk_00C, 0x27);
            break;
        case 2:
        case 3:
            func_02027ea8(self->unk_00C, 0x28);
            break;
    }
    func_02027f04(self->unk_00C, 1);
    self->ownsTask = 0;
    if (node != NULL) {
        Prop prop;

        prop = node->Get(0x15);
        if (prop.h.type == 0xA) {
            self->task = prop.task;
        } else {
            Task *task = (Task *) func_02004f44(sizeof(Task));

            if (task != NULL) {
                task = func_0202912c(task);
            }
            self->task = task;
            func_020291fc(self->task, 0, 0, 0, 1);
            self->ownsTask = 1;
        }
    }
    func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 1, 0);
    func_02082b04(data_0210f110, 1, 0x3F, 3, -16.0f, 1, 0);
    func_02005fdc(data_02100e74, 2);
    func_ov002_022002d8(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_02082970(data_0210f110, 0, 0);
    func_020079d8(data_02100ee8);
    func_020c5208();
    func_02007af0(data_02100ee8, 0);
    SetVisiblePlane(0x19);
    SetVisiblePlaneSub(0x18);
    func_02065b1c(self);
    func_02065a08(self, 1, 2);
    if (self->kind == 0) {
        func_02065a58(self, data_ov002_022050c0[0x1B]);
    } else {
        func_02065a58(self, data_ov002_022050c0[0x1D]);
    }
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    if (self->kind == 2) {
        Buffer file;

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov002_02204fe8, data_ov002_02204fd4);
        func_020847b0(data_02101a58, 6, 3, data_ov002_022050c0[0x18], 0, &file);
        func_02084d10(data_02101a58, 6, 3, -1, -1);
        func_020847b0(data_02101a58, 6, 4, data_ov002_022050c0[0x11], 0, &file);
        func_02084d10(data_02101a58, 6, 4, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    } else {
        Buffer file;
        int i;
        void *format;
        void *back;
        char name[0x20];

        func_01ff9878(&file);
        func_01ff9880(&file, data_ov002_02204fe8, data_ov002_02204fd4);
        if (self->kind == 3) {
            format = data_ov002_022050c0[0xD];
            back   = data_ov002_022050c0[0x11];
        } else {
            format = data_ov002_022050c0[0xC];
            back   = data_ov002_022050c0[0x10];
        }
        func_020847b0(data_02101a58, 6, 2, back, 0, &file);
        func_02084d10(data_02101a58, 6, 2, -1, -1);
        for (i = 0; i < 0x14; i++) {
            func_020d23c0(name, format, 4 - i / 4, 3 - i % 4);
            func_020847b0(data_02101a58, 6, i + 6, name, 0, &file);
            func_02084d10(data_02101a58, 6, i + 6, -1, -1);
        }
        func_020847b0(data_02101a58, 6, 1, data_ov002_022052dc, 0, &file);
        func_02084d10(data_02101a58, 6, 1, -1, -1);
        func_01ff98f8(&file);
        func_01ff987c(&file);
    }
    func_02027280(self->unk_00C);
    func_02027334(self->unk_00C, 0x27, 5, 0, -1);
    func_0208f394(data_0210ac48, 0x16, 0, 0, 0);
    func_ov002_02200080();
    func_0208f394(data_0210ac48, 0x17, 0, 0, 0);
    func_ov002_02200140();
    func_02027c78(self->unk_00C, 0x3C);
    func_ov002_02201f70(self);
    self->unk_CA8     = 0;
    self->held        = 0;
    self->selected    = -1;
    self->targetScale = 0.0f;
    func_ov002_02201c4c(self);
    self->seed = func_020c4f40();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    flags      = data_02114b40;
    func_0209bc04(data_ov002_022052ec, flags[0], flags[1], flags[2]);
    switch (self->kind) {
        case 0:
            if ((flags[0] & 0xFFFFF) == 0) {
                Values values = data_ov002_02204de8;

                func_ov002_02202e50(self, &values);
            } else {
                func_ov002_02202e70(self, flags[0] & 0xFFFFF);
            }
            break;
        case 1:
            if ((flags[1] & 0xFFFFF) == 0) {
                Values values = data_ov002_02204dfc;

                func_ov002_02202e50(self, &values);
            } else {
                func_ov002_02202e70(self, flags[1] & 0xFFFFF);
            }
            break;
        case 2: {
            Values values = {0};

            func_ov002_02202e50(self, &values);
            break;
        }
        case 3:
            if ((flags[2] & 0xFFFFF) == 0) {
                Values values = data_ov002_02204e10;

                func_ov002_02202e50(self, &values);
            } else {
                func_ov002_02202e70(self, flags[2] & 0xFFFFF);
            }
            break;
    }
    self->tick    = 0;
    self->unk_CB2 = 0;
    self->unk_CB4 = 0;
    self->unk_CA9 = 0;
    return 1;
}
