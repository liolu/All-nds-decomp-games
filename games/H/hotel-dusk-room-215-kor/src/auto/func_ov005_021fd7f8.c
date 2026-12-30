#include "m2c.h"

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
} Part;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2F9];
    u8 unk_305;
    u8 pad_306[0x554 - 0x306];
    Part unk_554;
    Part unk_574;
    Part unk_594;
    u8 pad_5B4[0x710 - 0x5B4];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200791c(void *);
void func_02026c24(void *);
void func_02026cd8();
void func_02027654(void *, s32);
void func_0202774c(void *);
void func_02027884(void *, s32);
void func_02027b54(void *, s32, s32);
void func_020657f4(Obj *);
void func_02065968(Obj *);
void func_02083cbc(void *, s32, s16, void *, void *, Buffer *);
void func_0208421c(void *, s32, s16, s32, s32);
void func_0208667c(void *);
s32 func_0208cd48(Part *, void *, s32, Buffer *);
extern u8 data_ov005_02201f10[];
extern u8 data_ov005_02201f2c[];
extern u8 data_ov005_02201f48[];
extern u8 data_ov005_02201f54[];
extern u8 data_ov005_02201f5c[];
extern u8 data_ov005_02201f68[];
extern u8 data_ov005_02201f80[];
extern u8 data_ov005_02201f98[];
extern u8 data_ov005_02201fa8[];
extern u8 data_ov005_02201fb4[];
extern u8 data_ov005_02201fc4[];
extern u8 data_ov005_02201fd0[];
extern u8 data_ov005_02201fdc[];
extern u8 data_ov005_02201fe4[];
extern u8 data_ov005_02201ff0[];
extern u8 data_ov005_02202000[];
extern u8 data_021105f8[];
void func_020278e0(void *, s16);
s32 func_02099458(void *, s32);
u32 func_020c2cdc(void);
void func_ov005_021fd7d0(Obj *);
void func_ov005_021ff39c(Obj *);
void func_ov005_021ffb70(Obj *);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov005_021fd7f8(Obj *self) {
    Buffer file;

    func_0202774c(self->unk_00C);
    func_02027884(self->unk_00C, 0x1E);
    func_020278e0(self->unk_00C, 2);
    func_ov005_021fd7d0(self);
    func_0200791c(data_020fde48);
    SetVisiblePlaneSub(0x18);
    func_020657f4(self);
    func_02065968(self);
    func_0208667c(data_020fe9bc);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov005_02201f10, data_ov005_02201f2c);
    if (func_02099458(data_021105f8, 7) || func_02099458(data_021105f8, 0xC)) {
        func_02083cbc(data_020fe9bc, 6, 0xA, data_ov005_02201f48, data_ov005_02201f54, &file);
        func_0208421c(data_020fe9bc, 6, 0xA, -1, -1);
    } else {
        func_02083cbc(data_020fe9bc, 6, 0xA, data_ov005_02201f5c, data_ov005_02201f54, &file);
        func_0208421c(data_020fe9bc, 6, 0xA, -1, -1);
    }
    func_01ff98f8(&file);
    func_01ff9880(&file, data_ov005_02201f68, data_ov005_02201f80);
    func_02083cbc(data_020fe9bc, 6, 0xB, data_ov005_02201f98, data_ov005_02201fa8, &file);
    func_0208421c(data_020fe9bc, 6, 0xB, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0xD, data_ov005_02201fb4, data_ov005_02201fc4, &file);
    func_0208421c(data_020fe9bc, 6, 0xD, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0xE, data_ov005_02201fd0, data_ov005_02201fdc, &file);
    func_0208421c(data_020fe9bc, 6, 0xE, -1, -1);
    func_0208cd48(&self->unk_554, data_ov005_02201fe4, 6, &file);
    func_0208cd48(&self->unk_574, data_ov005_02201ff0, 6, &file);
    func_0208cd48(&self->unk_594, data_ov005_02202000, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_02026c24(self->unk_00C);
    func_02026cd8(self->unk_00C, 0x27, 5, 0, -1);
    func_02027654(self->unk_00C, 0x3C);
    self->unk_305 = 0;
    func_ov005_021ffb70(self);
    func_ov005_021ff39c(self);
    self->seed = func_020c2cdc();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    func_02027b54(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
