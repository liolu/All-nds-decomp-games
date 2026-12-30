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
s32 func_02083cbc(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208421c(void *, s32, s16, s32, s32);
void func_0200791c(void *);
void func_02007a34(void *, s32);
void func_02026c24(void *);
void func_02026cd8();
void func_02027654(void *, s32);
void func_020657f4(Obj *);
void func_02065968(Obj *);
void func_02081e7c(void *, s32, s32);
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];
void func_0200528c(void *, s32);
void func_02005f20(void *, s32);
void func_0202774c(void *, s32);
void func_02027884(void *, s32);
void func_020278e0(void *, s32);
u32 func_020c2cdc(void);
void func_ov033_021fd6f8(Obj *);
void func_ov033_021fe5d0(Obj *);
void func_ov033_021feb18(Obj *);
extern u8 data_020fdcb8[];
extern u8 data_020fddd4[];
extern u8 data_ov033_022008a0[];
extern u8 data_ov033_022008b4[];
extern u8 data_ov033_022008c8[];
extern u8 data_ov033_022008d8[];
extern u8 data_ov033_022008f4[];
extern u8 data_ov033_02200910[];
extern u8 data_ov033_0220091c[];
extern u8 data_ov033_02200924[];
extern u8 data_ov033_02200930[];
extern u8 data_ov033_0220093c[];
extern u8 data_ov033_02200948[];
extern u8 data_ov033_02200954[];
extern u8 data_ov033_02200960[];
extern u8 data_ov033_0220096c[];
extern u8 data_ov033_02200974[];
extern u8 data_ov033_02200984[];
extern u8 data_ov033_02200990[];
extern u8 data_ov033_022009a0[];
extern u8 data_ov033_022009ac[];
extern u8 data_ov033_022009bc[];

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

s32 func_ov033_021fd724(Obj *self, s32 arg1) {
    Buffer file;
    s32 i;

    func_02005f20(data_020fddd4, 0);
    func_0202774c(self->unk_00C, arg1);
    func_02027884(self->unk_00C, 0x3C);
    func_020278e0(self->unk_00C, 2);
    func_ov033_021fd6f8(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_02081e7c(data_0210c074, 0, 0);
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_020657f4(self);
    func_02065968(self);
    func_02027654(self->unk_00C, 0x3C);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov033_022008a0, data_ov033_022008b4);
    func_02083cbc(data_020fe9bc, 6, 11, data_ov033_022008c8, 0, &file);
    func_0208421c(data_020fe9bc, 6, 11, -1, -1);
    func_01ff98f8(&file);
    func_01ff9880(&file, data_ov033_022008d8, data_ov033_022008f4);
    func_02083cbc(data_020fe9bc, 6, 0, data_ov033_02200910, data_ov033_0220091c, &file);
    func_0208421c(data_020fe9bc, 6, 0, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 1, data_ov033_02200924, data_ov033_02200930, &file);
    func_0208421c(data_020fe9bc, 6, 1, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 2, data_ov033_0220093c, data_ov033_02200948, &file);
    func_0208421c(data_020fe9bc, 6, 2, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 3, data_ov033_02200954, 0, &file);
    func_0208421c(data_020fe9bc, 6, 3, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 4, data_ov033_02200960, data_ov033_0220096c, &file);
    func_0208421c(data_020fe9bc, 6, 4, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 7, data_ov033_02200974, data_ov033_02200984, &file);
    func_0208421c(data_020fe9bc, 6, 7, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 8, data_ov033_02200990, data_ov033_022009a0, &file);
    func_0208421c(data_020fe9bc, 6, 8, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 9, data_ov033_022009ac, data_ov033_022009bc, &file);
    func_0208421c(data_020fe9bc, 6, 9, -1, -1);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_02026c24(self->unk_00C);
    func_02026cd8(self->unk_00C, 0x27, 5, 0, -1);
    func_0200528c(data_020fdcb8, 0xA);
    func_0200528c(data_020fdcb8, 9);
    func_ov033_021fe5d0(self);
    self->random.seed       = func_020c2cdc();
    self->random.multiplier = 0x5D588B65;
    self->random.increment  = 0x269EC3;
    for (i = 0; i < 6; i++) {
        self->unk_590[i] = Random_Next(&self->random, 1);
    }
    func_ov033_021feb18(self);
    return 1;
}
