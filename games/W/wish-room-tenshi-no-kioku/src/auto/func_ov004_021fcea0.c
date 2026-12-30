#include "m2c.h"

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
} Part;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2E1];
    u8 unk_2ED;
    u8 pad_2EE[0x778 - 0x2EE];
    Part unk_778;
    Part unk_798;
    Part unk_7B8;
    u8 pad_7D8[0xABC - 0x7D8];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

extern void *data_ov004_02204160[];
extern u8 data_ov004_022042b8[];
extern u8 data_ov004_022042d0[];
extern u8 data_ov004_022042e8[];
extern u8 data_ov004_022042f0[];
extern u8 data_ov004_02204300[];
extern u8 data_ov004_02204308[];
extern u8 data_ov004_02204314[];
extern u8 data_ov004_0220431c[];
extern u8 data_ov004_02204328[];
extern u8 data_ov004_02204330[];
extern u8 data_ov004_0220433c[];
extern u8 data_ov004_02204348[];
void func_ov004_021fce64(Obj *);
void func_ov004_021fe518(Obj *);
void func_ov004_021ff134(Obj *);
void func_ov004_0220067c(Obj *);
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200792c(void *);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_02026db4(void *);
void func_02026eec(void *, s32);
void func_020271bc(void *, s32, s32);
void func_020650e0(Obj *);
void func_02065254(Obj *);
s32 func_020833ec(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208394c(void *, s32, s16, s32, s32);
void func_02085dac(void *);
s32 func_0208b5ac(Part *, void *, s32, Buffer *);
void func_02026f48(void *, s16);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov004_021fcea0(Obj *self) {
    Buffer file;

    func_02026db4(self->unk_00C);
    func_02026eec(self->unk_00C, 0x20);
    func_02026f48(self->unk_00C, 2);
    func_ov004_021fce64(self);
    func_0200792c(data_020fdf08);
    SetVisiblePlaneSub(0x18);
    func_020650e0(self);
    func_02065254(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov004_022042b8, data_ov004_022042d0);
    func_020833ec(data_020fea78, 6, 0xB, data_ov004_02204160[0x12], 0, &file);
    func_0208394c(data_020fea78, 6, 0xB, -1, -1);
    func_020833ec(data_020fea78, 6, 0xC, data_ov004_02204160[0x13], 0, &file);
    func_0208394c(data_020fea78, 6, 0xC, -1, -1);
    func_020833ec(data_020fea78, 6, 0xA, data_ov004_02204160[0xF], data_ov004_022042e8, &file);
    func_0208394c(data_020fea78, 6, 0xA, -1, -1);
    func_020833ec(data_020fea78, 6, 0xD, data_ov004_022042f0, data_ov004_02204300, &file);
    func_0208394c(data_020fea78, 6, 0xD, -1, -1);
    func_020833ec(data_020fea78, 6, 0xE, data_ov004_02204308, data_ov004_02204314, &file);
    func_0208394c(data_020fea78, 6, 0xE, -1, -1);
    func_020833ec(data_020fea78, 6, 0x14, data_ov004_02204160[3], data_ov004_02204160[3], &file);
    func_0208394c(data_020fea78, 6, 0x14, -1, -1);
    func_020833ec(data_020fea78, 6, 0x15, data_ov004_02204160[4], data_ov004_02204160[4], &file);
    func_0208394c(data_020fea78, 6, 0x15, -1, -1);
    func_020833ec(data_020fea78, 6, 0xF, data_ov004_0220431c, data_ov004_02204328, &file);
    func_0208394c(data_020fea78, 6, 0xF, -1, -1);
    func_0208b5ac(&self->unk_778, data_ov004_02204330, 1, &file);
    func_0208b5ac(&self->unk_798, data_ov004_0220433c, 6, &file);
    func_0208b5ac(&self->unk_7B8, data_ov004_02204348, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_02085dac(data_020fea78);
    func_0202635c(self->unk_00C);
    func_02026410(self->unk_00C, 0x27, 5, 0);
    self->unk_2ED = 0;
    func_ov004_021ff134(self);
    func_ov004_0220067c(self);
    func_ov004_021fe518(self);
    self->seed = 0;
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    func_020271bc(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
