#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_02009514();
Vec3 *func_020a1064();
f32 func_020a1070();
void func_020a1160(s32, Vec3 *, f32);
void func_0209a0c8();
s32 func_020b7ee0();
s16 func_01ff89dc(f32);
s16 func_01ff8a7c(f32);
extern u16 data_020fdc80[];
extern char data_020fd44c[];
extern char data_020fcf0c_usa[];

void func_020b7f28(void *self) {
    Vec3 pos  = *func_020a1064(func_020b7ee0(self));
    f32 angle = func_020a1070(func_020b7ee0(self));
    s16 s;
    s16 c;

    if (func_02009514(data_020fdc80, 8)) {
        angle += 0.02f;
    }
    if (func_02009514(data_020fdc80, 9)) {
        angle -= 0.02f;
    }
    if (func_02009514(data_020fdc80, 3)) {
        s = func_01ff89dc(angle);
        c = func_01ff8a7c(angle);
        pos.x += s >> 4;
        pos.z += c >> 4;
    } else if (func_02009514(data_020fdc80, 2)) {
        s = func_01ff89dc(angle);
        c = func_01ff8a7c(angle);
        pos.x -= s >> 4;
        pos.z -= c >> 4;
    } else if (func_02009514(data_020fdc80, 0)) {
        s = func_01ff89dc(angle + 1.5707964f);
        c = func_01ff8a7c(angle + 1.5707964f);
        pos.x -= s >> 4;
        pos.z -= c >> 4;
    } else if (func_02009514(data_020fdc80, 1)) {
        s = func_01ff89dc(angle - 1.5707964f);
        c = func_01ff8a7c(angle - 1.5707964f);
        pos.x -= s >> 4;
        pos.z -= c >> 4;
    }
    func_020a1160(func_020b7ee0(self), &pos, angle);
}
