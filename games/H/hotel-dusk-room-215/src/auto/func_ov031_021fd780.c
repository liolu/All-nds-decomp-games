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
s32 func_0200953c(void *, s32);
void func_0209a0c0();
Vec3 *func_0209f5b8(void *);
f32 func_0209f5c4(void *);
void func_0209f6b4(void *, Vec3 *, f32);
void *func_ov031_021fd738(Obj *);
extern M2C_UNK data_020fd840;
extern M2C_UNK data_ov031_021fe194;
extern M2C_UNK data_ov031_021fe1a0;

void func_ov031_021fd780(Obj *arg0) {
    Vec3 pos;
    f32 angle;
    s32 dx;
    s32 dz;

    pos   = *func_0209f5b8(func_ov031_021fd738(arg0));
    angle = func_0209f5c4(func_ov031_021fd738(arg0));
    if (arg0->unk_63C > 100.0f) {
        arg0->unk_63C = 0.0f;
    }
    if (func_0200953c(&data_020fd840, 8) != 0) {
        angle += 0.02f;
        func_0209a0c0(&data_ov031_021fe194, (f64) angle);
    }
    if (func_0200953c(&data_020fd840, 9) != 0) {
        angle -= 0.02f;
        func_0209a0c0(&data_ov031_021fe194, (f64) angle);
    }
    if (func_0200953c(&data_020fd840, 3) != 0) {
        dx = func_01ff89dc(angle);
        dz = func_01ff8a7c(angle);
        pos.x += dx >> 4;
        pos.z += dz >> 4;
        func_0209a0c0(&data_ov031_021fe1a0, pos.x, pos.z);
    } else if (func_0200953c(&data_020fd840, 2) != 0) {
        dx = func_01ff89dc(angle);
        dz = func_01ff8a7c(angle);
        pos.x -= dx >> 4;
        pos.z -= dz >> 4;
        func_0209a0c0(&data_ov031_021fe1a0, pos.x, pos.z);
    } else if (func_0200953c(&data_020fd840, 0) != 0) {
        dx = func_01ff89dc(1.5707964f + angle);
        dz = func_01ff8a7c(1.5707964f + angle);
        pos.x -= dx >> 4;
        pos.z -= dz >> 4;
    } else if (func_0200953c(&data_020fd840, 1) != 0) {
        dx = func_01ff89dc(angle - 1.5707964f);
        dz = func_01ff8a7c(angle - 1.5707964f);
        pos.x -= dx >> 4;
        pos.z -= dz >> 4;
    }
    func_0209f6b4(func_ov031_021fd738(arg0), &pos, angle);
}
