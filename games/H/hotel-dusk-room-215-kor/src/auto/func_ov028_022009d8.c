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

s32 func_0208ce1c(s32, Mtx *);
s32 func_0208cea4(s32);
s32 func_0208dd10(s32, s32, s32, s32);
s32 func_0209a8f0(Mtx *);
void func_0209a908(Mtx *);
void func_0209a90c(Mtx *);
void func_0209a930(Mtx *, Mtx *);
void func_0209a970(Mtx *, f32, f32, f32);
void func_0209aa78(Mtx *, f32, f32, f32);
void func_0209aa9c(Mtx *, f32);
void func_0209aad0(Mtx *, f32);
void func_0209ab04(Mtx *, f32);
void func_ov028_0220112c(Obj *, Mtx *);
extern Center data_ov028_022038a0;

static inline void G3_End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}
static inline void G3_PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}
void func_ov028_022009d8(Obj *arg0, s32 arg1) {
    Mtx rotX;
    Mtx rotY;
    Mtx rotZ;
    Mtx tmp;
    Mtx mtx;

    func_0209a8f0(&rotX);
    func_0209a8f0(&rotY);
    func_0209a8f0(&rotZ);
    func_0209a8f0(&tmp);
    func_0209a8f0(&mtx);
    func_0209a90c(&rotX);
    func_0209a90c(&rotY);
    func_0209a90c(&rotZ);
    func_0209a90c(&tmp);
    func_0209a90c(&mtx);
    func_0209a970(&tmp, 0.0f - data_ov028_022038a0.unk_04, 0.0f - data_ov028_022038a0.unk_0C,
                  0.0f - data_ov028_022038a0.unk_00);
    func_0209a930(&mtx, &tmp);
    func_0209a90c(&tmp);
    func_0209ab04(&rotZ, 3.1415923f * arg0->rotZ / 180.0f);
    func_0209aa9c(&rotX, 3.1415923f * arg0->rotX / 180.0f);
    func_0209aad0(&rotY, 3.1415923f * arg0->rotY / 180.0f);
    func_0209a930(&mtx, &rotZ);
    func_0209a930(&mtx, &rotY);
    func_0209a970(&tmp, data_ov028_022038a0.unk_04, data_ov028_022038a0.unk_0C, data_ov028_022038a0.unk_00);
    func_0209a930(&mtx, &tmp);
    func_0209a90c(&tmp);
    func_0209aa78(&tmp, arg0->posX, arg0->posY, arg0->posZ);
    func_0209a930(&mtx, &tmp);
    func_ov028_0220112c(arg0, &mtx);
    *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 4);
    *(volatile u16 *) 0x04000340 = 1;
    *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 8);
    *(volatile u32 *) 0x04000444 = 0;
    func_0208cea4(arg1);
    func_0208ce1c(arg1, &mtx);
    func_0208dd10(arg1, 0, 0, 0);
    G3_End();
    G3_PopMtx(1);
    func_0209a908(&mtx);
    func_0209a908(&tmp);
    func_0209a908(&rotZ);
    func_0209a908(&rotY);
    func_0209a908(&rotX);
}
