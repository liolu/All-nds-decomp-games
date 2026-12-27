#include "m2c.h"

typedef struct {
    u8 pad_00[0x10];
    f32 sin;
    f32 cos;
    f32 x;
    f32 y;
    f32 z;
} Obj;

s32 func_01ff8010(f32);
void func_02088fc4();
void func_02098d44(f32 *, s32);
void func_02098d4c(f32 *, f32);
extern s16 data_020e272c[];

void func_02088fec(Obj *self, s32 angle, f32 x, f32 y, f32 z) {
    s32 index = (func_01ff8010(angle) >> 4) * 2;

    func_02098d44(&self->sin, data_020e272c[index]);
    func_02098d44(&self->cos, data_020e272c[(u32) (index + 1)]);
    func_02098d4c(&self->x, x);
    func_02098d4c(&self->y, y);
    func_02098d4c(&self->z, z);
    func_02088fc4(self, 1);
}
