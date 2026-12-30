#include "m2c.h"

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
} Part;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2E0];
    s16 level;
    u8 pad_2EE[2];
    u8 dragging;
    u8 pad_2F1[0x39B];
    u32 startTime[2];
    u8 pad_694[0x20C];
    Part unk_8A0;
    Part unk_8C0;
    Part unk_8E0;
    Part unk_900;
    Part unk_920;
    Part unk_940;
    Part unk_960;
    u8 pad_980[0x164];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200792c(void *);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_02026cbc(void *, s32);
void func_02026db4(void *, void *);
void func_02026eec(void *, s32);
void func_02026f48(void *, s16);
void func_020271bc(void *, s32, s32);
void func_020650e0(Obj *);
void func_02085dac(void *);
s32 func_020833ec(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208394c(void *, s32, s16, s32, s32);
s32 func_0208b5ac(Part *, void *, s32, Buffer *);
u32 func_020c3100(void);
void func_02005f1c(void *, s32);
void func_02065254(Obj *);
s32 func_02083870(void *, s32, s16);
s32 func_020840a4(void *, s32, s16, s32, u8);
void func_020d0504(char *, void *, void *);
void func_ov012_021fcdfc(Obj *);
void func_ov012_021ffa50(Obj *);
void func_ov012_021ffff4(Obj *);
void func_ov012_02204b84(Obj *);
void func_ov012_02205b74(Obj *);
extern u8 data_ov012_022082a0[];
extern u8 data_ov012_022082b4[];
extern u8 data_ov012_022082c8[];
extern u8 data_ov012_022082d4[];
extern u8 data_ov012_022082e0[];
extern u8 data_ov012_022082ec[];
extern u8 data_ov012_022082f8[];
extern u8 data_ov012_02208300[];
extern u8 data_ov012_02208310[];
extern u8 data_ov012_02208320[];
extern u8 data_ov012_0220832c[];
extern u8 data_ov012_02208338[];
extern u8 data_ov012_02208344[];
extern u8 data_ov012_0220835c[];
extern u8 data_ov012_02208374[];
extern u8 data_ov012_02208384[];
extern u8 data_ov012_0220838c[];
extern u8 data_ov012_0220839c[];
extern u8 data_ov012_022083a4[];
extern u8 *data_ov012_02208134[];

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov012_021fcec4(Obj *self, void *node) {
    Buffer file;

    func_02026db4(self->unk_00C, node);
    switch (self->level) {
        case 0:
            func_02026eec(self->unk_00C, 0x1D);
            break;
        case 1:
            func_02026eec(self->unk_00C, 0x21);
            break;
        case 2:
            func_02026eec(self->unk_00C, 0x25);
            break;
        case 3:
            func_02026eec(self->unk_00C, 0x4D);
            break;
        case 4:
            func_02026eec(self->unk_00C, 0x4E);
            break;
    }
    func_02026f48(self->unk_00C, 2);
    func_ov012_021fcdfc(self);
    func_02005f1c(data_020fde94, 2);
    func_0200792c(data_020fdf08);
    func_020650e0(self);
    func_02065254(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov012_022082a0, data_ov012_022082b4);
    func_0208b5ac(&self->unk_8C0, data_ov012_022082c8, 6, &file);
    func_0208b5ac(&self->unk_8E0, data_ov012_022082d4, 6, &file);
    func_0208b5ac(&self->unk_900, data_ov012_022082e0, 6, &file);
    switch (self->level) {
        case 0:
            func_020833ec(data_020fea78, 6, 0xA, data_ov012_022082ec, data_ov012_022082f8, &file);
            func_0208394c(data_020fea78, 6, 0xA, -1, -1);
            func_0208b5ac(&self->unk_920, data_ov012_02208300, 6, &file);
            break;
        case 2:
            func_020833ec(data_020fea78, 6, 8, data_ov012_02208310, data_ov012_02208320, &file);
            func_0208394c(data_020fea78, 6, 8, -1, -1);
            func_0208b5ac(&self->unk_940, data_ov012_0220832c, 6, &file);
            func_0208b5ac(&self->unk_960, data_ov012_02208338, 6, &file);
            break;
        default: {
            Buffer other;

            func_01ff9878(&other);
            func_01ff9880(&other, data_ov012_02208344, data_ov012_0220835c);
            func_020833ec(data_020fea78, 6, 0xA, data_ov012_02208374, data_ov012_02208384, &other);
            func_0208394c(data_020fea78, 6, 0xA, -1, -1);
            func_0208b5ac(&self->unk_920, data_ov012_0220838c, 6, &other);
            func_01ff98f8(&other);
            func_01ff987c(&other);
            break;
        }
    }
    func_01ff98f8(&file);
    func_01ff987c(&file);
    {
        Buffer digits;
        char name[0x10];
        s32 i;

        func_01ff9878(&digits);
        func_01ff9880(&digits, data_ov012_022082a0, data_ov012_022082b4);
        for (i = 0; i < 6; i = (s16) (i + 1)) {
            func_020d0504(name, data_ov012_0220839c, data_ov012_02208134[i]);
            func_020833ec(data_020fea78, 6, i, name, data_ov012_02208134[i], &digits);
            func_0208394c(data_020fea78, 6, i, -1, -1);
        }
        func_0208b5ac(&self->unk_8A0, data_ov012_022083a4, 6, &digits);
        func_01ff98f8(&digits);
        func_01ff987c(&digits);
    }
    switch (self->level) {
        case 3:
        case 4: {
            s32 i;

            for (i = 0; i <= 8; i++) {
                func_020840a4(data_020fea78, 6, i, 1, 1);
                func_02083870(data_020fea78, 6, i);
            }
            func_ov012_02204b84(self);
            break;
        }
    }
    func_02085dac(data_020fea78);
    func_0202635c(self->unk_00C);
    func_02026410(self->unk_00C, 0x27, 5, 0);
    func_02026cbc(self->unk_00C, 0x3C);
    self->dragging = 0;
    func_ov012_021ffff4(self);
    func_ov012_02205b74(self);
    self->startTime[0] = 0;
    self->startTime[1] = 0;
    func_ov012_021ffa50(self);
    self->seed = func_020c3100();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    func_020271bc(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
