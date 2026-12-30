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

extern void *data_ov004_02207620[];
extern u8 data_ov004_02207778[];
extern u8 data_ov004_02207790[];
extern u8 data_ov004_022077a8[];
extern u8 data_ov004_022077b0[];
extern u8 data_ov004_022077c0[];
extern u8 data_ov004_022077c8[];
extern u8 data_ov004_022077d4[];
extern u8 data_ov004_022077dc[];
extern u8 data_ov004_022077e8[];
extern u8 data_ov004_022077f0[];
extern u8 data_ov004_022077fc[];
extern u8 data_ov004_02207808[];
void func_ov004_02200324(Obj *);
void func_ov004_022019e0(Obj *);
void func_ov004_022025fc(Obj *);
void func_ov004_02203b44(Obj *);
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_020079d8(void *);
void func_02027280(void *);
void func_02027334();
void func_02027d70(void *);
void func_02027ea8(void *, s32);
void func_02028178(void *, s32, s32);
void func_02065b1c(Obj *);
void func_02065c90(Obj *);
s32 func_020847b0(void *, s32, s16, void *, void *, Buffer *);
s32 func_02084d10(void *, s32, s16, s32, s32);
void func_02087170(void *);
s32 func_0208ccf4(Part *, void *, s32, Buffer *);
void func_02027f04(void *, s16);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov004_02200360(Obj *self) {
    Buffer file;

    func_02027d70(self->unk_00C);
    func_02027ea8(self->unk_00C, 0x20);
    func_02027f04(self->unk_00C, 2);
    func_ov004_02200324(self);
    func_020079d8(data_02100ee8);
    SetVisiblePlaneSub(0x18);
    func_02065b1c(self);
    func_02065c90(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov004_02207778, data_ov004_02207790);
    func_020847b0(data_02101a58, 6, 0xB, data_ov004_02207620[0x12], 0, &file);
    func_02084d10(data_02101a58, 6, 0xB, -1, -1);
    func_020847b0(data_02101a58, 6, 0xC, data_ov004_02207620[0x13], 0, &file);
    func_02084d10(data_02101a58, 6, 0xC, -1, -1);
    func_020847b0(data_02101a58, 6, 0xA, data_ov004_02207620[0xF], data_ov004_022077a8, &file);
    func_02084d10(data_02101a58, 6, 0xA, -1, -1);
    func_020847b0(data_02101a58, 6, 0xD, data_ov004_022077b0, data_ov004_022077c0, &file);
    func_02084d10(data_02101a58, 6, 0xD, -1, -1);
    func_020847b0(data_02101a58, 6, 0xE, data_ov004_022077c8, data_ov004_022077d4, &file);
    func_02084d10(data_02101a58, 6, 0xE, -1, -1);
    func_020847b0(data_02101a58, 6, 0x14, data_ov004_02207620[3], data_ov004_02207620[3], &file);
    func_02084d10(data_02101a58, 6, 0x14, -1, -1);
    func_020847b0(data_02101a58, 6, 0x15, data_ov004_02207620[4], data_ov004_02207620[4], &file);
    func_02084d10(data_02101a58, 6, 0x15, -1, -1);
    func_020847b0(data_02101a58, 6, 0xF, data_ov004_022077dc, data_ov004_022077e8, &file);
    func_02084d10(data_02101a58, 6, 0xF, -1, -1);
    func_0208ccf4(&self->unk_778, data_ov004_022077f0, 1, &file);
    func_0208ccf4(&self->unk_798, data_ov004_022077fc, 6, &file);
    func_0208ccf4(&self->unk_7B8, data_ov004_02207808, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_02087170(data_02101a58);
    func_02027280(self->unk_00C);
    func_02027334(self->unk_00C, 0x27, 5, 0, -1);
    self->unk_2ED = 0;
    func_ov004_022025fc(self);
    func_ov004_02203b44(self);
    func_ov004_022019e0(self);
    self->seed = 0;
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    func_02028178(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
