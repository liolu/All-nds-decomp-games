#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_0200953c();
Vec3 *func_0209f5b8();
f32 func_0209f5c4();
void func_0209f6b4(s32, Vec3 *, f32);
void func_0209a0c0();
s32 func_020b6644();
s16 func_01ff89dc(f32);
s16 func_01ff8a7c(f32);
extern u16 data_020fd840[];
extern char data_020fcf00[];
extern char data_020fcf0c[];

void func_020b668c(void *self) {
    Vec3 pos  = *func_0209f5b8(func_020b6644(self));
    f32 angle = func_0209f5c4(func_020b6644(self));
    s16 s;
    s16 c;

    if (func_0200953c(data_020fd840, 8)) {
        angle += 0.02f;
        func_0209a0c0(data_020fcf00, (f64) angle);
    }
    if (func_0200953c(data_020fd840, 9)) {
        angle -= 0.02f;
        func_0209a0c0(data_020fcf00, (f64) angle);
    }
    if (func_0200953c(data_020fd840, 3)) {
        s = func_01ff89dc(angle);
        c = func_01ff8a7c(angle);
        pos.x += s >> 4;
        pos.z += c >> 4;
        func_0209a0c0(data_020fcf0c, pos.x, pos.z);
    } else if (func_0200953c(data_020fd840, 2)) {
        s = func_01ff89dc(angle);
        c = func_01ff8a7c(angle);
        pos.x -= s >> 4;
        pos.z -= c >> 4;
        func_0209a0c0(data_020fcf0c, pos.x, pos.z);
    } else if (func_0200953c(data_020fd840, 0)) {
        s = func_01ff89dc(angle + 1.5707964f);
        c = func_01ff8a7c(angle + 1.5707964f);
        pos.x -= s >> 4;
        pos.z -= c >> 4;
    } else if (func_0200953c(data_020fd840, 1)) {
        s = func_01ff89dc(angle - 1.5707964f);
        c = func_01ff8a7c(angle - 1.5707964f);
        pos.x -= s >> 4;
        pos.z -= c >> 4;
    }
    func_0209f6b4(func_020b6644(self), &pos, angle);
}
