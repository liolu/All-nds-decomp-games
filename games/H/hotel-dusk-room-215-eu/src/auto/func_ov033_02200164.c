#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    u32 seed;
    u32 multiplier;
    u32 increment;
} Random;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x584];
    u16 unk_590[6];
    u8 pad_59C[0x15C];
    Random random;
} Obj;

void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
s32 func_020847b0(void *, s32, s16, void *, void *, Buffer *);
s32 func_02084d10(void *, s32, s16, s32, s32);
void func_020079d8(void *);
void func_02007af0(void *, s32);
void func_02027280(void *);
void func_02027334();
void func_02027c78(void *, s32);
void func_02065b1c(Obj *);
void func_02065c90(Obj *);
void func_02082970(void *, s32, s32);
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
void func_02005348(void *, s32);
void func_02005fdc(void *, s32);
void func_02027d70(void *, s32);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s32);
u32 func_020c4f40(void);
void func_ov033_02200138(Obj *);
void func_ov033_02201010(Obj *);
void func_ov033_02201558(Obj *);
extern u8 data_02100d58[];
extern u8 data_02100e74[];
extern u8 data_ov033_02203378[];
extern u8 data_ov033_0220338c[];
extern u8 data_ov033_022033a0[];
extern u8 data_ov033_022033b0[];
extern u8 data_ov033_022033cc[];
extern u8 data_ov033_022033e8[];
extern u8 data_ov033_022033f4[];
extern u8 data_ov033_022033fc[];
extern u8 data_ov033_02203408[];
extern u8 data_ov033_02203414[];
extern u8 data_ov033_02203420[];
extern u8 data_ov033_0220342c[];
extern u8 data_ov033_02203438[];
extern u8 data_ov033_02203444[];
extern u8 data_ov033_0220344c[];
extern u8 data_ov033_0220345c[];
extern u8 data_ov033_02203468[];
extern u8 data_ov033_02203478[];
extern u8 data_ov033_02203484[];
extern u8 data_ov033_02203494[];

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

static inline u16 Random_Next(Random *random, s32 range) {
    random->seed = random->multiplier * random->seed + random->increment;
    return ((random->seed >> 16) * range) >> 16;
}

s32 func_ov033_02200164(Obj *self, s32 arg1) {
    Buffer file;
    s32 i;

    func_02005fdc(data_02100e74, 0);
    func_02027d70(self->unk_00C, arg1);
    func_02027ea8(self->unk_00C, 0x3C);
    func_02027f04(self->unk_00C, 2);
    func_ov033_02200138(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_02082970(data_0210f110, 0, 0);
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02065b1c(self);
    func_02065c90(self);
    func_02027c78(self->unk_00C, 0x3C);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov033_02203378, data_ov033_0220338c);
    func_020847b0(data_02101a58, 6, 11, data_ov033_022033a0, 0, &file);
    func_02084d10(data_02101a58, 6, 11, -1, -1);
    func_01ff98f8(&file);
    func_01ff9880(&file, data_ov033_022033b0, data_ov033_022033cc);
    func_020847b0(data_02101a58, 6, 0, data_ov033_022033e8, data_ov033_022033f4, &file);
    func_02084d10(data_02101a58, 6, 0, -1, -1);
    func_020847b0(data_02101a58, 6, 1, data_ov033_022033fc, data_ov033_02203408, &file);
    func_02084d10(data_02101a58, 6, 1, -1, -1);
    func_020847b0(data_02101a58, 6, 2, data_ov033_02203414, data_ov033_02203420, &file);
    func_02084d10(data_02101a58, 6, 2, -1, -1);
    func_020847b0(data_02101a58, 6, 3, data_ov033_0220342c, 0, &file);
    func_02084d10(data_02101a58, 6, 3, -1, -1);
    func_020847b0(data_02101a58, 6, 4, data_ov033_02203438, data_ov033_02203444, &file);
    func_02084d10(data_02101a58, 6, 4, -1, -1);
    func_020847b0(data_02101a58, 6, 7, data_ov033_0220344c, data_ov033_0220345c, &file);
    func_02084d10(data_02101a58, 6, 7, -1, -1);
    func_020847b0(data_02101a58, 6, 8, data_ov033_02203468, data_ov033_02203478, &file);
    func_02084d10(data_02101a58, 6, 8, -1, -1);
    func_020847b0(data_02101a58, 6, 9, data_ov033_02203484, data_ov033_02203494, &file);
    func_02084d10(data_02101a58, 6, 9, -1, -1);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_02027280(self->unk_00C);
    func_02027334(self->unk_00C, 0x27, 5, 0, -1);
    func_02005348(data_02100d58, 0xA);
    func_02005348(data_02100d58, 9);
    func_ov033_02201010(self);
    self->random.seed       = func_020c4f40();
    self->random.multiplier = 0x5D588B65;
    self->random.increment  = 0x269EC3;
    for (i = 0; i < 6; i++) {
        self->unk_590[i] = Random_Next(&self->random, 1);
    }
    func_ov033_02201558(self);
    return 1;
}
