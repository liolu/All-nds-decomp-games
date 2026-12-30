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

s32 func_0208cdc8(s32, Mtx *);
s32 func_0208ce50(s32);
s32 func_0208dcbc(s32, s32, s32, s32);
s32 func_0209a98c(Mtx *);
void func_0209a9a4(Mtx *);
void func_0209a9a8(Mtx *);
void func_0209a9cc(Mtx *, Mtx *);
void func_0209aa0c(Mtx *, f32, f32, f32);
void func_0209ab14(Mtx *, f32, f32, f32);
void func_0209ab38(Mtx *, f32);
void func_0209ab6c(Mtx *, f32);
void func_0209aba0(Mtx *, f32);
void func_ov028_02203cb4(Obj *, Mtx *);
extern Center data_ov028_02206480;

static inline void G3_End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}
static inline void G3_PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}
void func_ov028_02203560(Obj *arg0, s32 arg1) {
    Mtx rotX;
    Mtx rotY;
    Mtx rotZ;
    Mtx tmp;
    Mtx mtx;

    func_0209a98c(&rotX);
    func_0209a98c(&rotY);
    func_0209a98c(&rotZ);
    func_0209a98c(&tmp);
    func_0209a98c(&mtx);
    func_0209a9a8(&rotX);
    func_0209a9a8(&rotY);
    func_0209a9a8(&rotZ);
    func_0209a9a8(&tmp);
    func_0209a9a8(&mtx);
    func_0209aa0c(&tmp, 0.0f - data_ov028_02206480.unk_00, 0.0f - data_ov028_02206480.unk_08,
                  0.0f - data_ov028_02206480.unk_0C);
    func_0209a9cc(&mtx, &tmp);
    func_0209a9a8(&tmp);
    func_0209aba0(&rotZ, 3.1415923f * arg0->rotZ / 180.0f);
    func_0209ab38(&rotX, 3.1415923f * arg0->rotX / 180.0f);
    func_0209ab6c(&rotY, 3.1415923f * arg0->rotY / 180.0f);
    func_0209a9cc(&mtx, &rotZ);
    func_0209a9cc(&mtx, &rotY);
    func_0209aa0c(&tmp, data_ov028_02206480.unk_00, data_ov028_02206480.unk_08, data_ov028_02206480.unk_0C);
    func_0209a9cc(&mtx, &tmp);
    func_0209a9a8(&tmp);
    func_0209ab14(&tmp, arg0->posX, arg0->posY, arg0->posZ);
    func_0209a9cc(&mtx, &tmp);
    func_ov028_02203cb4(arg0, &mtx);
    *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 4);
    *(volatile u16 *) 0x04000340 = 1;
    *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 8);
    *(volatile u32 *) 0x04000444 = 0;
    func_0208ce50(arg1);
    func_0208cdc8(arg1, &mtx);
    func_0208dcbc(arg1, 0, 0, 0);
    G3_End();
    G3_PopMtx(1);
    func_0209a9a4(&mtx);
    func_0209a9a4(&tmp);
    func_0209a9a4(&rotZ);
    func_0209a9a4(&rotY);
    func_0209a9a4(&rotX);
}
