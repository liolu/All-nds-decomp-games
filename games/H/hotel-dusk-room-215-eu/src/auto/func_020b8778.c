#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_020095d0();
Vec3 *func_020a10fc();
f32 func_020a1108();
void func_020a11f8(s32, Vec3 *, f32);
void func_0209bc04();
s32 func_020b8730();
s16 func_01ff89dc(f32);
s16 func_01ff8a7c(f32);
extern u16 data_02100d20[];
extern char data_02100434[];
extern char data_020fcf0c_usa[];

void func_020b8778(void *self) {
    Vec3 pos  = *func_020a10fc(func_020b8730(self));
    f32 angle = func_020a1108(func_020b8730(self));
    s16 s;
    s16 c;

    if (func_020095d0(data_02100d20, 8)) {
        angle += 0.02f;
    }
    if (func_020095d0(data_02100d20, 9)) {
        angle -= 0.02f;
    }
    if (func_020095d0(data_02100d20, 3)) {
        s = func_01ff89dc(angle);
        c = func_01ff8a7c(angle);
        pos.x += s >> 4;
        pos.z += c >> 4;
    } else if (func_020095d0(data_02100d20, 2)) {
        s = func_01ff89dc(angle);
        c = func_01ff8a7c(angle);
        pos.x -= s >> 4;
        pos.z -= c >> 4;
    } else if (func_020095d0(data_02100d20, 0)) {
        s = func_01ff89dc(angle + 1.5707964f);
        c = func_01ff8a7c(angle + 1.5707964f);
        pos.x -= s >> 4;
        pos.z -= c >> 4;
    } else if (func_020095d0(data_02100d20, 1)) {
        s = func_01ff89dc(angle - 1.5707964f);
        c = func_01ff8a7c(angle - 1.5707964f);
        pos.x -= s >> 4;
        pos.z -= c >> 4;
    }
    func_020a11f8(func_020b8730(self), &pos, angle);
}
