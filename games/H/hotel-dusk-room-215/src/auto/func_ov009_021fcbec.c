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

extern u8 data_020fda08[];
extern u8 data_020fe578[];
s32 func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_02007944(void *);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_02026bdc(void *, s32);
s32 func_02026cd4(void *);
void func_02026e0c(void *, s32);
void func_020270dc(void *, s32, s32);
s32 func_02064c2c(Obj *);
s32 func_02064da0(Obj *);
s32 func_02082f9c(void *, s32, s16, void *, void *, Buffer *);
s32 func_020834fc(void *, s32, s16, s32, s32);
void func_0208595c(void *);

extern u8 data_020ff87c[];
extern u8 data_ov009_02201e0c[];
extern u8 data_ov009_02201e24[];
extern u8 data_ov009_02201e3c[];
extern u8 data_ov009_02201e4c[];
extern const f32 data_ov009_02201d08[16][3];
f32 _fsqrt(f32);
f32 func_02025464(void *, VecF *, VecF *, VecF *);
void func_02026e68(void *, s16);
void func_0204fe58(void *, s32, s32, s32);
u32 func_020c2e14(void);
void func_ov009_021fcbd4(Obj *);
void func_ov009_021fe2b4(Obj *);
void func_ov009_021fe660(Obj *);
void func_ov009_022004d0(Obj *, VecF *, VecF *);
void func_ov009_0220050c(Obj *, f32 *, f32 *);
void func_ov009_02200a04(Obj *, s32, s32, s32);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov009_021fcbec(Obj *self) {
    Buffer file;
    int i;
    int j;
    int k;
    int m;

    func_02026cd4(self->unk_00C);
    func_02026e0c(self->unk_00C, 0x1C);
    func_02026e68(self->unk_00C, 2);
    func_ov009_021fcbd4(self);
    func_02007944(data_020fda08);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    *(volatile u16 *) 0x04000008 &= ~3;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 1;
    func_02064c2c(self);
    func_02064da0(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov009_02201e0c, data_ov009_02201e24);
    func_02082f9c(data_020fe578, 6, 0, data_ov009_02201e3c, 0, &file);
    func_020834fc(data_020fe578, 6, 0, -1, -1);
    func_02082f9c(data_020fe578, 6, 1, data_ov009_02201e4c, 0, &file);
    func_020834fc(data_020fe578, 6, 1, -1, -1);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_0208595c(data_020fe578);
    func_02026bdc(self->unk_00C, 0x3C);
    func_0204fe58(data_020ff87c, 1, 0, 0x1E);
    func_0202627c(self->unk_00C);
    func_02026330(self->unk_00C, 0x27, 5, 0);
    self->unk_2FC = 0;
    for (i = 0; i < 16; i++) {
        for (j = 0; j < 3; j++) {
            (&self->unk_4D8[i].x)[j] = data_ov009_02201d08[i][j];
        }
    }
    for (k = 0; k < 15; k++) {
        self->unk_694[k] = (self->unk_4D8[k].x - self->unk_4D8[k + 1].x) * (self->unk_4D8[k].x - self->unk_4D8[k + 1].x) +
                           (self->unk_4D8[k].z - self->unk_4D8[k + 1].z) * (self->unk_4D8[k].z - self->unk_4D8[k + 1].z);
        self->unk_658[k] = _fsqrt(self->unk_694[k]);
    }
    for (m = 0; m < 16; m++) {
        self->unk_790[m] = func_02025464(self->unk_00C, &self->unk_4D8[m], &self->unk_4D8[m + 1], &self->unk_4D8[m + 2]);
    }
    func_ov009_0220050c(self, self->unk_790, self->unk_800);
    func_ov009_02200a04(self, 0, 3, 0x14);
    func_ov009_0220050c(self, self->unk_790, self->unk_7C8);
    func_ov009_0220050c(self, self->unk_790, self->unk_800);
    func_ov009_022004d0(self, self->unk_4D8, self->unk_598);
    func_ov009_021fe660(self);
    func_ov009_021fe2b4(self);
    self->seed    = func_020c2e14();
    self->mul     = 0x5D588B65;
    self->add     = 0x269EC3;
    self->unk_838 = 4.712389f;
    func_ov009_021fe2b4(self);
    return 1;
}
