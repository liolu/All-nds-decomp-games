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

extern void *data_ov004_022040e0[];
extern u8 data_ov004_02204238[];
extern u8 data_ov004_02204250[];
extern u8 data_ov004_02204268[];
extern u8 data_ov004_02204270[];
extern u8 data_ov004_02204280[];
extern u8 data_ov004_02204288[];
extern u8 data_ov004_02204294[];
extern u8 data_ov004_0220429c[];
extern u8 data_ov004_022042a8[];
extern u8 data_ov004_022042b0[];
extern u8 data_ov004_022042bc[];
extern u8 data_ov004_022042c8[];
void func_ov004_021fcde4(Obj *);
void func_ov004_021fe498(Obj *);
void func_ov004_021ff0b4(Obj *);
void func_ov004_022005fc(Obj *);
extern u8 data_020fda08[];
extern u8 data_020fe578[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_02007944(void *);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_02026cd4(void *);
void func_02026e0c(void *, s32);
void func_020270dc(void *, s32, s32);
void func_02064c2c(Obj *);
void func_02064da0(Obj *);
s32 func_02082f9c(void *, s32, s16, void *, void *, Buffer *);
s32 func_020834fc(void *, s32, s16, s32, s32);
void func_0208595c(void *);
s32 func_0208b4e0(Part *, void *, s32, Buffer *);
void func_02026e68(void *, s16);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov004_021fce20(Obj *self) {
    Buffer file;

    func_02026cd4(self->unk_00C);
    func_02026e0c(self->unk_00C, 0x20);
    func_02026e68(self->unk_00C, 2);
    func_ov004_021fcde4(self);
    func_02007944(data_020fda08);
    SetVisiblePlaneSub(0x18);
    func_02064c2c(self);
    func_02064da0(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov004_02204238, data_ov004_02204250);
    func_02082f9c(data_020fe578, 6, 0xB, data_ov004_022040e0[0x12], 0, &file);
    func_020834fc(data_020fe578, 6, 0xB, -1, -1);
    func_02082f9c(data_020fe578, 6, 0xC, data_ov004_022040e0[0x13], 0, &file);
    func_020834fc(data_020fe578, 6, 0xC, -1, -1);
    func_02082f9c(data_020fe578, 6, 0xA, data_ov004_022040e0[0xF], data_ov004_02204268, &file);
    func_020834fc(data_020fe578, 6, 0xA, -1, -1);
    func_02082f9c(data_020fe578, 6, 0xD, data_ov004_02204270, data_ov004_02204280, &file);
    func_020834fc(data_020fe578, 6, 0xD, -1, -1);
    func_02082f9c(data_020fe578, 6, 0xE, data_ov004_02204288, data_ov004_02204294, &file);
    func_020834fc(data_020fe578, 6, 0xE, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x14, data_ov004_022040e0[3], data_ov004_022040e0[3], &file);
    func_020834fc(data_020fe578, 6, 0x14, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x15, data_ov004_022040e0[4], data_ov004_022040e0[4], &file);
    func_020834fc(data_020fe578, 6, 0x15, -1, -1);
    func_02082f9c(data_020fe578, 6, 0xF, data_ov004_0220429c, data_ov004_022042a8, &file);
    func_020834fc(data_020fe578, 6, 0xF, -1, -1);
    func_0208b4e0(&self->unk_778, data_ov004_022042b0, 1, &file);
    func_0208b4e0(&self->unk_798, data_ov004_022042bc, 6, &file);
    func_0208b4e0(&self->unk_7B8, data_ov004_022042c8, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_0208595c(data_020fe578);
    func_0202627c(self->unk_00C);
    func_02026330(self->unk_00C, 0x27, 5, 0);
    self->unk_2ED = 0;
    func_ov004_021ff0b4(self);
    func_ov004_022005fc(self);
    func_ov004_021fe498(self);
    self->seed = 0;
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    func_020270dc(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
