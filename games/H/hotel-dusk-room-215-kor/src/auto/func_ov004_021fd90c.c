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

extern void *data_ov004_02204aa0[];
extern u8 data_ov004_02204b94[];
extern u8 data_ov004_02204bac[];
extern u8 data_ov004_02204bc4[];
extern u8 data_ov004_02204bcc[];
extern u8 data_ov004_02204bdc[];
extern u8 data_ov004_02204be4[];
extern u8 data_ov004_02204bf0[];
extern u8 data_ov004_02204bf8[];
extern u8 data_ov004_02204c04[];
extern u8 data_ov004_02204c0c[];
extern u8 data_ov004_02204c18[];
extern u8 data_ov004_02204c24[];
void func_ov004_021fd8d0(Obj *);
void func_ov004_021fee6c(Obj *);
void func_ov004_021ffa88(Obj *);
void func_ov004_02200fd0(Obj *);
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200791c(void *);
void func_02026c24(void *);
void func_02026cd8(void *, s32, s32, s32, s32);
void func_0202774c(void *);
void func_02027884(void *, s32);
void func_02027b54(void *, s32, s32);
void func_020657f4(Obj *);
void func_02065968(Obj *);
s32 func_02083cbc(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208421c(void *, s32, s16, s32, s32);
void func_0208667c(void *);
s32 func_0208cd48(Part *, void *, s32, Buffer *);
void func_020278e0(void *, s16);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov004_021fd90c(Obj *self) {
    Buffer file;

    func_0202774c(self->unk_00C);
    func_02027884(self->unk_00C, 0x20);
    func_020278e0(self->unk_00C, 2);
    func_ov004_021fd8d0(self);
    func_0200791c(data_020fde48);
    SetVisiblePlaneSub(0x18);
    func_020657f4(self);
    func_02065968(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov004_02204b94, data_ov004_02204bac);
    func_02083cbc(data_020fe9bc, 6, 0xB, data_ov004_02204aa0[0x8], 0, &file);
    func_0208421c(data_020fe9bc, 6, 0xB, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0xC, data_ov004_02204aa0[9], 0, &file);
    func_0208421c(data_020fe9bc, 6, 0xC, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0xA, data_ov004_02204aa0[5], data_ov004_02204bc4, &file);
    func_0208421c(data_020fe9bc, 6, 0xA, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0xD, data_ov004_02204bcc, data_ov004_02204bdc, &file);
    func_0208421c(data_020fe9bc, 6, 0xD, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0xE, data_ov004_02204be4, data_ov004_02204bf0, &file);
    func_0208421c(data_020fe9bc, 6, 0xE, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x14, data_ov004_02204aa0[3], data_ov004_02204aa0[3], &file);
    func_0208421c(data_020fe9bc, 6, 0x14, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x15, data_ov004_02204aa0[4], data_ov004_02204aa0[4], &file);
    func_0208421c(data_020fe9bc, 6, 0x15, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0xF, data_ov004_02204bf8, data_ov004_02204c04, &file);
    func_0208421c(data_020fe9bc, 6, 0xF, -1, -1);
    func_0208cd48(&self->unk_778, data_ov004_02204c0c, 1, &file);
    func_0208cd48(&self->unk_798, data_ov004_02204c18, 6, &file);
    func_0208cd48(&self->unk_7B8, data_ov004_02204c24, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_0208667c(data_020fe9bc);
    func_02026c24(self->unk_00C);
    func_02026cd8(self->unk_00C, 0x27, 5, 0, -1);
    self->unk_2ED = 0;
    func_ov004_021ffa88(self);
    func_ov004_02200fd0(self);
    func_ov004_021fee6c(self);
    self->seed = 0;
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    func_02027b54(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
