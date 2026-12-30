#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_02009524();
Vec3 *func_0209f5c0();
f32 func_0209f5cc();
void func_0209f6bc(s32, Vec3 *, f32);
void func_0209a0c8();
s32 func_020b6978();
s16 func_01ff89dc(f32);
s16 func_01ff8a7c(f32);
extern u16 data_020fdd40[];
extern char data_020fd44c[];

void func_020b69c0(void *self) {
    Vec3 pos  = *func_0209f5c0(func_020b6978(self));
    f32 angle = func_0209f5cc(func_020b6978(self));
    s16 s;
    s16 c;

    if (func_02009524(data_020fdd40, 8)) {
        angle += 0.02f;
    }
    if (func_02009524(data_020fdd40, 9)) {
        angle -= 0.02f;
    }
    if (func_02009524(data_020fdd40, 3)) {
        s = func_01ff89dc(angle);
        c = func_01ff8a7c(angle);
        pos.x += s >> 4;
        pos.z += c >> 4;
    } else if (func_02009524(data_020fdd40, 2)) {
        s = func_01ff89dc(angle);
        c = func_01ff8a7c(angle);
        pos.x -= s >> 4;
        pos.z -= c >> 4;
    } else if (func_02009524(data_020fdd40, 0)) {
        s = func_01ff89dc(angle + 1.5707964f);
        c = func_01ff8a7c(angle + 1.5707964f);
        pos.x -= s >> 4;
        pos.z -= c >> 4;
    } else if (func_02009524(data_020fdd40, 1)) {
        s = func_01ff89dc(angle - 1.5707964f);
        c = func_01ff8a7c(angle - 1.5707964f);
        pos.x -= s >> 4;
        pos.z -= c >> 4;
    }
    func_0209f6bc(func_020b6978(self), &pos, angle);
}
