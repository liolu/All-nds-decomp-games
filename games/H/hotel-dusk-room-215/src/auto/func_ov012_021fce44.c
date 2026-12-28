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

extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_02007944(void *);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_02026bdc(void *, s32);
void func_02026cd4(void *, void *);
void func_02026e0c(void *, s32);
void func_02026e68(void *, s16);
void func_020270dc(void *, s32, s32);
void func_02064c2c(Obj *);
void func_0208595c(void *);
s32 func_02082f9c(void *, s32, s16, void *, void *, Buffer *);
s32 func_020834fc(void *, s32, s16, s32, s32);
s32 func_0208b4e0(Part *, void *, s32, Buffer *);
u32 func_020c2e14(void);
void func_02005f34(void *, s32);
void func_02064da0(Obj *);
s32 func_02083420(void *, s32, s16);
s32 func_02083c54(void *, s32, s16, s32, u8);
void func_020d0218(char *, void *, void *);
void func_ov012_021fcd7c(Obj *);
void func_ov012_021ff9d0(Obj *);
void func_ov012_021fff74(Obj *);
void func_ov012_02204b04(Obj *);
void func_ov012_02205af4(Obj *);
extern u8 data_ov012_02208220[];
extern u8 data_ov012_02208234[];
extern u8 data_ov012_02208248[];
extern u8 data_ov012_02208254[];
extern u8 data_ov012_02208260[];
extern u8 data_ov012_0220826c[];
extern u8 data_ov012_02208278[];
extern u8 data_ov012_02208280[];
extern u8 data_ov012_02208290[];
extern u8 data_ov012_022082a0[];
extern u8 data_ov012_022082ac[];
extern u8 data_ov012_022082b8[];
extern u8 data_ov012_022082c4[];
extern u8 data_ov012_022082dc[];
extern u8 data_ov012_022082f4[];
extern u8 data_ov012_02208304[];
extern u8 data_ov012_0220830c[];
extern u8 data_ov012_0220831c[];
extern u8 data_ov012_02208324[];
extern u8 *data_ov012_022080b4[];

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov012_021fce44(Obj *self, void *node) {
    Buffer file;

    func_02026cd4(self->unk_00C, node);
    switch (self->level) {
        case 0:
            func_02026e0c(self->unk_00C, 0x1D);
            break;
        case 1:
            func_02026e0c(self->unk_00C, 0x21);
            break;
        case 2:
            func_02026e0c(self->unk_00C, 0x25);
            break;
        case 3:
            func_02026e0c(self->unk_00C, 0x4D);
            break;
        case 4:
            func_02026e0c(self->unk_00C, 0x4E);
            break;
    }
    func_02026e68(self->unk_00C, 2);
    func_ov012_021fcd7c(self);
    func_02005f34(data_020fd994, 2);
    func_02007944(data_020fda08);
    func_02064c2c(self);
    func_02064da0(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov012_02208220, data_ov012_02208234);
    func_0208b4e0(&self->unk_8C0, data_ov012_02208248, 6, &file);
    func_0208b4e0(&self->unk_8E0, data_ov012_02208254, 6, &file);
    func_0208b4e0(&self->unk_900, data_ov012_02208260, 6, &file);
    switch (self->level) {
        case 0:
            func_02082f9c(data_020fe578, 6, 0xA, data_ov012_0220826c, data_ov012_02208278, &file);
            func_020834fc(data_020fe578, 6, 0xA, -1, -1);
            func_0208b4e0(&self->unk_920, data_ov012_02208280, 6, &file);
            break;
        case 2:
            func_02082f9c(data_020fe578, 6, 8, data_ov012_02208290, data_ov012_022082a0, &file);
            func_020834fc(data_020fe578, 6, 8, -1, -1);
            func_0208b4e0(&self->unk_940, data_ov012_022082ac, 6, &file);
            func_0208b4e0(&self->unk_960, data_ov012_022082b8, 6, &file);
            break;
        default: {
            Buffer other;

            func_01ff9878(&other);
            func_01ff9880(&other, data_ov012_022082c4, data_ov012_022082dc);
            func_02082f9c(data_020fe578, 6, 0xA, data_ov012_022082f4, data_ov012_02208304, &other);
            func_020834fc(data_020fe578, 6, 0xA, -1, -1);
            func_0208b4e0(&self->unk_920, data_ov012_0220830c, 6, &other);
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
        func_01ff9880(&digits, data_ov012_02208220, data_ov012_02208234);
        for (i = 0; i < 6; i = (s16) (i + 1)) {
            func_020d0218(name, data_ov012_0220831c, data_ov012_022080b4[i]);
            func_02082f9c(data_020fe578, 6, i, name, data_ov012_022080b4[i], &digits);
            func_020834fc(data_020fe578, 6, i, -1, -1);
        }
        func_0208b4e0(&self->unk_8A0, data_ov012_02208324, 6, &digits);
        func_01ff98f8(&digits);
        func_01ff987c(&digits);
    }
    switch (self->level) {
        case 3:
        case 4: {
            s32 i;

            for (i = 0; i <= 8; i++) {
                func_02083c54(data_020fe578, 6, i, 1, 1);
                func_02083420(data_020fe578, 6, i);
            }
            func_ov012_02204b04(self);
            break;
        }
    }
    func_0208595c(data_020fe578);
    func_0202627c(self->unk_00C);
    func_02026330(self->unk_00C, 0x27, 5, 0);
    func_02026bdc(self->unk_00C, 0x3C);
    self->dragging = 0;
    func_ov012_021fff74(self);
    func_ov012_02205af4(self);
    self->startTime[0] = 0;
    self->startTime[1] = 0;
    func_ov012_021ff9d0(self);
    self->seed = func_020c2e14();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    func_020270dc(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
