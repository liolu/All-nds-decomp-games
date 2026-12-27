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

s32 func_0208b5b4(s32, Mtx *);
s32 func_0208b63c(s32);
s32 func_0208c4a8(s32, s32, s32, s32);
s32 func_02098e48(Mtx *);
void func_02098e60(Mtx *);
void func_02098e64(Mtx *);
void func_02098e88(Mtx *, Mtx *);
void func_02098ec8(Mtx *, f32, f32, f32);
void func_02098fd0(Mtx *, f32, f32, f32);
void func_02098ff4(Mtx *, f32);
void func_02099028(Mtx *, f32);
void func_0209905c(Mtx *, f32);
void func_ov028_022006c4(Obj *, Mtx *);
extern Center data_ov028_02202e40;

static inline void G3_End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}
static inline void G3_PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}
void func_ov028_021fff70(Obj *arg0, s32 arg1) {
    Mtx rotX;
    Mtx rotY;
    Mtx rotZ;
    Mtx tmp;
    Mtx mtx;

    func_02098e48(&rotX);
    func_02098e48(&rotY);
    func_02098e48(&rotZ);
    func_02098e48(&tmp);
    func_02098e48(&mtx);
    func_02098e64(&rotX);
    func_02098e64(&rotY);
    func_02098e64(&rotZ);
    func_02098e64(&tmp);
    func_02098e64(&mtx);
    func_02098ec8(&tmp, 0.0f - data_ov028_02202e40.unk_04, 0.0f - data_ov028_02202e40.unk_0C,
                  0.0f - data_ov028_02202e40.unk_00);
    func_02098e88(&mtx, &tmp);
    func_02098e64(&tmp);
    func_0209905c(&rotZ, 3.1415923f * arg0->rotZ / 180.0f);
    func_02098ff4(&rotX, 3.1415923f * arg0->rotX / 180.0f);
    func_02099028(&rotY, 3.1415923f * arg0->rotY / 180.0f);
    func_02098e88(&mtx, &rotZ);
    func_02098e88(&mtx, &rotY);
    func_02098ec8(&tmp, data_ov028_02202e40.unk_04, data_ov028_02202e40.unk_0C, data_ov028_02202e40.unk_00);
    func_02098e88(&mtx, &tmp);
    func_02098e64(&tmp);
    func_02098fd0(&tmp, arg0->posX, arg0->posY, arg0->posZ);
    func_02098e88(&mtx, &tmp);
    func_ov028_022006c4(arg0, &mtx);
    *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 4);
    *(volatile u16 *) 0x04000340 = 1;
    *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 8);
    *(volatile u32 *) 0x04000444 = 0;
    func_0208b63c(arg1);
    func_0208b5b4(arg1, &mtx);
    func_0208c4a8(arg1, 0, 0, 0);
    G3_End();
    G3_PopMtx(1);
    func_02098e60(&mtx);
    func_02098e60(&tmp);
    func_02098e60(&rotZ);
    func_02098e60(&rotY);
    func_02098e60(&rotX);
}
