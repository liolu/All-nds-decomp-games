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
s32 func_020833ec(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208394c(void *, s32, s16, s32, s32);
void func_0200792c(void *);
void func_02007a44(void *, s32);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_02026cbc(void *, s32);
void func_020650e0(Obj *);
void func_02065254(Obj *);
void func_020815ac(void *, s32, s32);
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
void func_0200529c(void *, s32);
void func_02005f30(void *, s32);
void func_02026db4(void *, s32);
void func_02026eec(void *, s32);
void func_02026f48(void *, s32);
u32 func_020c3100(void);
void func_ov033_021fcc78(Obj *);
void func_ov033_021fdb48(Obj *);
void func_ov033_021fe090(Obj *);
extern u8 data_020fdd78[];
extern u8 data_020fde94[];
extern u8 data_ov033_021ffe98[];
extern u8 data_ov033_021ffeac[];
extern u8 data_ov033_021ffec0[];
extern u8 data_ov033_021ffed0[];
extern u8 data_ov033_021ffeec[];
extern u8 data_ov033_021fff08[];
extern u8 data_ov033_021fff14[];
extern u8 data_ov033_021fff1c[];
extern u8 data_ov033_021fff28[];
extern u8 data_ov033_021fff34[];
extern u8 data_ov033_021fff40[];
extern u8 data_ov033_021fff4c[];
extern u8 data_ov033_021fff58[];
extern u8 data_ov033_021fff64[];
extern u8 data_ov033_021fff6c[];
extern u8 data_ov033_021fff7c[];
extern u8 data_ov033_021fff88[];
extern u8 data_ov033_021fff98[];
extern u8 data_ov033_021fffa4[];
extern u8 data_ov033_021fffb4[];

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

s32 func_ov033_021fcca4(Obj *self, s32 arg1) {
    Buffer file;
    s32 i;

    func_02005f30(data_020fde94, 0);
    func_02026db4(self->unk_00C, arg1);
    func_02026eec(self->unk_00C, 0x3C);
    func_02026f48(self->unk_00C, 2);
    func_ov033_021fcc78(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_020815ac(data_0210bc88, 0, 0);
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_020650e0(self);
    func_02065254(self);
    func_02026cbc(self->unk_00C, 0x3C);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov033_021ffe98, data_ov033_021ffeac);
    func_020833ec(data_020fea78, 6, 11, data_ov033_021ffec0, 0, &file);
    func_0208394c(data_020fea78, 6, 11, -1, -1);
    func_01ff98f8(&file);
    func_01ff9880(&file, data_ov033_021ffed0, data_ov033_021ffeec);
    func_020833ec(data_020fea78, 6, 0, data_ov033_021fff08, data_ov033_021fff14, &file);
    func_0208394c(data_020fea78, 6, 0, -1, -1);
    func_020833ec(data_020fea78, 6, 1, data_ov033_021fff1c, data_ov033_021fff28, &file);
    func_0208394c(data_020fea78, 6, 1, -1, -1);
    func_020833ec(data_020fea78, 6, 2, data_ov033_021fff34, data_ov033_021fff40, &file);
    func_0208394c(data_020fea78, 6, 2, -1, -1);
    func_020833ec(data_020fea78, 6, 3, data_ov033_021fff4c, 0, &file);
    func_0208394c(data_020fea78, 6, 3, -1, -1);
    func_020833ec(data_020fea78, 6, 4, data_ov033_021fff58, data_ov033_021fff64, &file);
    func_0208394c(data_020fea78, 6, 4, -1, -1);
    func_020833ec(data_020fea78, 6, 7, data_ov033_021fff6c, data_ov033_021fff7c, &file);
    func_0208394c(data_020fea78, 6, 7, -1, -1);
    func_020833ec(data_020fea78, 6, 8, data_ov033_021fff88, data_ov033_021fff98, &file);
    func_0208394c(data_020fea78, 6, 8, -1, -1);
    func_020833ec(data_020fea78, 6, 9, data_ov033_021fffa4, data_ov033_021fffb4, &file);
    func_0208394c(data_020fea78, 6, 9, -1, -1);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_0202635c(self->unk_00C);
    func_02026410(self->unk_00C, 0x27, 5, 0);
    func_0200529c(data_020fdd78, 0xA);
    func_0200529c(data_020fdd78, 9);
    func_ov033_021fdb48(self);
    self->random.seed       = func_020c3100();
    self->random.multiplier = 0x5D588B65;
    self->random.increment  = 0x269EC3;
    for (i = 0; i < 6; i++) {
        self->unk_590[i] = Random_Next(&self->random, 1);
    }
    func_ov033_021fe090(self);
    return 1;
}
