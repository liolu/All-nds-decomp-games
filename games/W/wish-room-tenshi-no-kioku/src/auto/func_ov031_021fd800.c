#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s8 unk_00[0x63C];
    f32 unk_63C;
} Obj;

s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
s32 func_02009524(void *, s32);
void func_0209a0c8();
Vec3 *func_0209f5c0(void *);
f32 func_0209f5cc(void *);
void func_0209f6bc(void *, Vec3 *, f32);
void *func_ov031_021fd7b8(Obj *);
extern M2C_UNK data_020fdd40;
extern M2C_UNK data_ov031_021fe214;
extern M2C_UNK data_ov031_021fe220;

void func_ov031_021fd800(Obj *arg0) {
    Vec3 pos;
    f32 angle;
    s32 dx;
    s32 dz;

    pos   = *func_0209f5c0(func_ov031_021fd7b8(arg0));
    angle = func_0209f5cc(func_ov031_021fd7b8(arg0));
    if (arg0->unk_63C > 100.0f) {
        arg0->unk_63C = 0.0f;
    }
    if (func_02009524(&data_020fdd40, 8) != 0) {
        angle += 0.02f;
        func_0209a0c8(&data_ov031_021fe214, (f64) angle);
    }
    if (func_02009524(&data_020fdd40, 9) != 0) {
        angle -= 0.02f;
        func_0209a0c8(&data_ov031_021fe214, (f64) angle);
    }
    if (func_02009524(&data_020fdd40, 3) != 0) {
        dx = func_01ff89dc(angle);
        dz = func_01ff8a7c(angle);
        pos.x += dx >> 4;
        pos.z += dz >> 4;
        func_0209a0c8(&data_ov031_021fe220, pos.x, pos.z);
    } else if (func_02009524(&data_020fdd40, 2) != 0) {
        dx = func_01ff89dc(angle);
        dz = func_01ff8a7c(angle);
        pos.x -= dx >> 4;
        pos.z -= dz >> 4;
        func_0209a0c8(&data_ov031_021fe220, pos.x, pos.z);
    } else if (func_02009524(&data_020fdd40, 0) != 0) {
        dx = func_01ff89dc(1.5707964f + angle);
        dz = func_01ff8a7c(1.5707964f + angle);
        pos.x -= dx >> 4;
        pos.z -= dz >> 4;
    } else if (func_02009524(&data_020fdd40, 1) != 0) {
        dx = func_01ff89dc(angle - 1.5707964f);
        dz = func_01ff8a7c(angle - 1.5707964f);
        pos.x -= dx >> 4;
        pos.z -= dz >> 4;
    }
    func_0209f6bc(func_ov031_021fd7b8(arg0), &pos, angle);
}
