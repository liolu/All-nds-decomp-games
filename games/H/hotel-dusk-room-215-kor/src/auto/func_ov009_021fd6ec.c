#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    f32 x, y, z;
} VecF;

typedef struct {
    s32 unk_00[8];
} Anim;

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29E];
    s16 unk_2AA;
    s16 unk_2AC;
    s32 unk_2B0;
    s32 unk_2B4;
    u8 pad_2B8[8];
    Vec3 unk_2C0;
    Vec3 unk_2CC;
    u8 pad_2D8[0xC];
    Vec3 unk_2E4;
    Vec3 unk_2F0;
    u8 unk_2FC;
    u8 pad_2FD[0x390 - 0x2FD];
    Vec3 unk_390[6];
    Anim unk_3D8;
    Anim unk_3F8;
    Anim unk_418[6];
    VecF unk_4D8[16];
    VecF unk_598[16];
    f32 unk_658[15];
    f32 unk_694[63];
    f32 unk_790[14];
    f32 unk_7C8[14];
    f32 unk_800[14];
    f32 unk_838;
    s32 unk_83C;
    u8 unk_840[0x15C];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
s32 func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200791c(void *);
void func_02026c24(void *);
void func_02026cd8();
void func_02027654(void *, s32);
s32 func_0202774c(void *);
void func_02027884(void *, s32);
void func_02028178(void *, s32, s32);
s32 func_020657f4(Obj *);
s32 func_02065968(Obj *);
s32 func_02083cbc(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208421c(void *, s32, s16, s32, s32);
void func_0208667c(void *);

extern u8 data_020ffcc0[];
extern u8 data_ov009_022028a8[];
extern u8 data_ov009_022028c0[];
extern u8 data_ov009_022028d8[];
extern u8 data_ov009_022028e8[];
extern const f32 data_ov009_0220277c[16][3];
f32 _fsqrt(f32);
f32 func_02025e0c(void *, VecF *, VecF *, VecF *);
void func_020278e0(void *, s16);
void func_020507a0(void *, s32, s32, s32);
u32 func_020c2cdc(void);
void func_ov009_021fd6d4(Obj *);
void func_ov009_021fedbc(Obj *);
void func_ov009_021ff168(Obj *);
void func_ov009_02200fd8(Obj *, VecF *, VecF *);
void func_ov009_02201014(Obj *, f32 *, f32 *);
void func_ov009_0220150c(Obj *, s32, s32, s32);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov009_021fd6ec(Obj *self) {
    Buffer file;
    int i;
    int j;
    int k;
    int m;

    func_0202774c(self->unk_00C);
    func_02027884(self->unk_00C, 0x1C);
    func_020278e0(self->unk_00C, 2);
    func_ov009_021fd6d4(self);
    func_0200791c(data_020fde48);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    *(volatile u16 *) 0x04000008 &= ~3;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 1;
    func_020657f4(self);
    func_02065968(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov009_022028a8, data_ov009_022028c0);
    func_02083cbc(data_020fe9bc, 6, 0, data_ov009_022028d8, 0, &file);
    func_0208421c(data_020fe9bc, 6, 0, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 1, data_ov009_022028e8, 0, &file);
    func_0208421c(data_020fe9bc, 6, 1, -1, -1);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_0208667c(data_020fe9bc);
    func_02027654(self->unk_00C, 0x3C);
    func_020507a0(data_020ffcc0, 1, 0, 0x1E);
    func_02026c24(self->unk_00C);
    func_02026cd8(self->unk_00C, 0x27, 5, 0, -1);
    self->unk_2FC = 0;
    for (i = 0; i < 16; i++) {
        for (j = 0; j < 3; j++) {
            (&self->unk_4D8[i].x)[j] = data_ov009_0220277c[i][j];
        }
    }
    for (k = 0; k < 15; k++) {
        self->unk_694[k] = (self->unk_4D8[k].x - self->unk_4D8[k + 1].x) * (self->unk_4D8[k].x - self->unk_4D8[k + 1].x) +
                           (self->unk_4D8[k].z - self->unk_4D8[k + 1].z) * (self->unk_4D8[k].z - self->unk_4D8[k + 1].z);
        self->unk_658[k] = _fsqrt(self->unk_694[k]);
    }
    for (m = 0; m < 16; m++) {
        self->unk_790[m] = func_02025e0c(self->unk_00C, &self->unk_4D8[m], &self->unk_4D8[m + 1], &self->unk_4D8[m + 2]);
    }
    func_ov009_02201014(self, self->unk_790, self->unk_800);
    func_ov009_0220150c(self, 0, 3, 0x14);
    func_ov009_02201014(self, self->unk_790, self->unk_7C8);
    func_ov009_02201014(self, self->unk_790, self->unk_800);
    func_ov009_02200fd8(self, self->unk_4D8, self->unk_598);
    func_ov009_021ff168(self);
    func_ov009_021fedbc(self);
    self->seed    = func_020c2cdc();
    self->mul     = 0x5D588B65;
    self->add     = 0x269EC3;
    self->unk_838 = 4.712389f;
    func_ov009_021fedbc(self);
    return 1;
}
