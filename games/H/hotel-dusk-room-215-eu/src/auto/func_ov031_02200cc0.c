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
s32 func_020095d0(void *, s32);
void func_0209bc04();
Vec3 *func_020a10fc(void *);
f32 func_020a1108(void *);
void func_020a11f8(void *, Vec3 *, f32);
void *func_ov031_02200c78(Obj *);
extern M2C_UNK data_02100d20;
extern M2C_UNK data_ov031_022016d4;
extern M2C_UNK data_ov031_022016e0;

void func_ov031_02200cc0(Obj *arg0) {
    Vec3 pos;
    f32 angle;
    s32 dx;
    s32 dz;

    pos   = *func_020a10fc(func_ov031_02200c78(arg0));
    angle = func_020a1108(func_ov031_02200c78(arg0));
    if (arg0->unk_63C > 100.0f) {
        arg0->unk_63C = 0.0f;
    }
    if (func_020095d0(&data_02100d20, 8) != 0) {
        angle += 0.02f;
        func_0209bc04(&data_ov031_022016d4, (f64) angle);
    }
    if (func_020095d0(&data_02100d20, 9) != 0) {
        angle -= 0.02f;
        func_0209bc04(&data_ov031_022016d4, (f64) angle);
    }
    if (func_020095d0(&data_02100d20, 3) != 0) {
        dx = func_01ff89dc(angle);
        dz = func_01ff8a7c(angle);
        pos.x += dx >> 4;
        pos.z += dz >> 4;
        func_0209bc04(&data_ov031_022016e0, pos.x, pos.z);
    } else if (func_020095d0(&data_02100d20, 2) != 0) {
        dx = func_01ff89dc(angle);
        dz = func_01ff8a7c(angle);
        pos.x -= dx >> 4;
        pos.z -= dz >> 4;
        func_0209bc04(&data_ov031_022016e0, pos.x, pos.z);
    } else if (func_020095d0(&data_02100d20, 0) != 0) {
        dx = func_01ff89dc(1.5707964f + angle);
        dz = func_01ff8a7c(1.5707964f + angle);
        pos.x -= dx >> 4;
        pos.z -= dz >> 4;
    } else if (func_020095d0(&data_02100d20, 1) != 0) {
        dx = func_01ff89dc(angle - 1.5707964f);
        dz = func_01ff8a7c(angle - 1.5707964f);
        pos.x -= dx >> 4;
        pos.z -= dz >> 4;
    }
    func_020a11f8(func_ov031_02200c78(arg0), &pos, angle);
}
