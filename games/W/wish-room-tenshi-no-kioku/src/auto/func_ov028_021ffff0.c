#include "m2c.h"

typedef struct {
    f32 m[4][4];
} Mtx;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} Center;

typedef struct {
    s8 unk_000[0x4D8];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    s8 unk_4E4[0x520 - 0x4E4];
    f32 posX;
    f32 posY;
    f32 posZ;
} Obj;

s32 func_0208b680(s32, Mtx *);
s32 func_0208b708(s32);
s32 func_0208c574(s32, s32, s32, s32);
s32 func_02098e50(Mtx *);
void func_02098e68(Mtx *);
void func_02098e6c(Mtx *);
void func_02098e90(Mtx *, Mtx *);
void func_02098ed0(Mtx *, f32, f32, f32);
void func_02098fd8(Mtx *, f32, f32, f32);
void func_02098ffc(Mtx *, f32);
void func_02099030(Mtx *, f32);
void func_02099064(Mtx *, f32);
void func_ov028_02200744(Obj *, Mtx *);
extern Center data_ov028_02202ec0;

static inline void G3_End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}
static inline void G3_PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}
void func_ov028_021ffff0(Obj *arg0, s32 arg1) {
    Mtx rotX;
    Mtx rotY;
    Mtx rotZ;
    Mtx tmp;
    Mtx mtx;

    func_02098e50(&rotX);
    func_02098e50(&rotY);
    func_02098e50(&rotZ);
    func_02098e50(&tmp);
    func_02098e50(&mtx);
    func_02098e6c(&rotX);
    func_02098e6c(&rotY);
    func_02098e6c(&rotZ);
    func_02098e6c(&tmp);
    func_02098e6c(&mtx);
    func_02098ed0(&tmp, 0.0f - data_ov028_02202ec0.unk_04, 0.0f - data_ov028_02202ec0.unk_0C,
                  0.0f - data_ov028_02202ec0.unk_00);
    func_02098e90(&mtx, &tmp);
    func_02098e6c(&tmp);
    func_02099064(&rotZ, 3.1415923f * arg0->rotZ / 180.0f);
    func_02098ffc(&rotX, 3.1415923f * arg0->rotX / 180.0f);
    func_02099030(&rotY, 3.1415923f * arg0->rotY / 180.0f);
    func_02098e90(&mtx, &rotZ);
    func_02098e90(&mtx, &rotY);
    func_02098ed0(&tmp, data_ov028_02202ec0.unk_04, data_ov028_02202ec0.unk_0C, data_ov028_02202ec0.unk_00);
    func_02098e90(&mtx, &tmp);
    func_02098e6c(&tmp);
    func_02098fd8(&tmp, arg0->posX, arg0->posY, arg0->posZ);
    func_02098e90(&mtx, &tmp);
    func_ov028_02200744(arg0, &mtx);
    *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 4);
    *(volatile u16 *) 0x04000340 = 1;
    *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 8);
    *(volatile u32 *) 0x04000444 = 0;
    func_0208b708(arg1);
    func_0208b680(arg1, &mtx);
    func_0208c574(arg1, 0, 0, 0);
    G3_End();
    G3_PopMtx(1);
    func_02098e68(&mtx);
    func_02098e68(&tmp);
    func_02098e68(&rotZ);
    func_02098e68(&rotY);
    func_02098e68(&rotX);
}
