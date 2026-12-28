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
s32 func_02082f9c(void *, s32, s16, void *, void *, Buffer *);
s32 func_020834fc(void *, s32, s16, s32, s32);
void func_02007944(void *);
void func_02007a5c(void *, s32);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_02026bdc(void *, s32);
void func_02064c2c(Obj *);
void func_02064da0(Obj *);
void func_0208115c(void *, s32, s32);
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
void func_020052b4(void *, s32);
void func_02005f48(void *, s32);
void func_02026cd4(void *, s32);
void func_02026e0c(void *, s32);
void func_02026e68(void *, s32);
u32 func_020c2e14(void);
void func_ov033_021fcbf8(Obj *);
void func_ov033_021fdac8(Obj *);
void func_ov033_021fe010(Obj *);
extern u8 data_020fd878[];
extern u8 data_020fd994[];
extern u8 data_ov033_021ffe18[];
extern u8 data_ov033_021ffe2c[];
extern u8 data_ov033_021ffe40[];
extern u8 data_ov033_021ffe50[];
extern u8 data_ov033_021ffe6c[];
extern u8 data_ov033_021ffe88[];
extern u8 data_ov033_021ffe94[];
extern u8 data_ov033_021ffe9c[];
extern u8 data_ov033_021ffea8[];
extern u8 data_ov033_021ffeb4[];
extern u8 data_ov033_021ffec0[];
extern u8 data_ov033_021ffecc[];
extern u8 data_ov033_021ffed8[];
extern u8 data_ov033_021ffee4[];
extern u8 data_ov033_021ffeec[];
extern u8 data_ov033_021ffefc[];
extern u8 data_ov033_021fff08[];
extern u8 data_ov033_021fff18[];
extern u8 data_ov033_021fff24[];
extern u8 data_ov033_021fff34[];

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

s32 func_ov033_021fcc24(Obj *self, s32 arg1) {
    Buffer file;
    s32 i;

    func_02005f48(data_020fd994, 0);
    func_02026cd4(self->unk_00C, arg1);
    func_02026e0c(self->unk_00C, 0x3C);
    func_02026e68(self->unk_00C, 2);
    func_ov033_021fcbf8(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_0208115c(data_0210bc08, 0, 0);
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02064c2c(self);
    func_02064da0(self);
    func_02026bdc(self->unk_00C, 0x3C);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov033_021ffe18, data_ov033_021ffe2c);
    func_02082f9c(data_020fe578, 6, 11, data_ov033_021ffe40, 0, &file);
    func_020834fc(data_020fe578, 6, 11, -1, -1);
    func_01ff98f8(&file);
    func_01ff9880(&file, data_ov033_021ffe50, data_ov033_021ffe6c);
    func_02082f9c(data_020fe578, 6, 0, data_ov033_021ffe88, data_ov033_021ffe94, &file);
    func_020834fc(data_020fe578, 6, 0, -1, -1);
    func_02082f9c(data_020fe578, 6, 1, data_ov033_021ffe9c, data_ov033_021ffea8, &file);
    func_020834fc(data_020fe578, 6, 1, -1, -1);
    func_02082f9c(data_020fe578, 6, 2, data_ov033_021ffeb4, data_ov033_021ffec0, &file);
    func_020834fc(data_020fe578, 6, 2, -1, -1);
    func_02082f9c(data_020fe578, 6, 3, data_ov033_021ffecc, 0, &file);
    func_020834fc(data_020fe578, 6, 3, -1, -1);
    func_02082f9c(data_020fe578, 6, 4, data_ov033_021ffed8, data_ov033_021ffee4, &file);
    func_020834fc(data_020fe578, 6, 4, -1, -1);
    func_02082f9c(data_020fe578, 6, 7, data_ov033_021ffeec, data_ov033_021ffefc, &file);
    func_020834fc(data_020fe578, 6, 7, -1, -1);
    func_02082f9c(data_020fe578, 6, 8, data_ov033_021fff08, data_ov033_021fff18, &file);
    func_020834fc(data_020fe578, 6, 8, -1, -1);
    func_02082f9c(data_020fe578, 6, 9, data_ov033_021fff24, data_ov033_021fff34, &file);
    func_020834fc(data_020fe578, 6, 9, -1, -1);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_0202627c(self->unk_00C);
    func_02026330(self->unk_00C, 0x27, 5, 0);
    func_020052b4(data_020fd878, 0xA);
    func_020052b4(data_020fd878, 9);
    func_ov033_021fdac8(self);
    self->random.seed       = func_020c2e14();
    self->random.multiplier = 0x5D588B65;
    self->random.increment  = 0x269EC3;
    for (i = 0; i < 6; i++) {
        self->unk_590[i] = Random_Next(&self->random, 1);
    }
    func_ov033_021fe010(self);
    return 1;
}
