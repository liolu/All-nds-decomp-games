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
void func_02089ce4();
void func_0209a7ec(f32 *, s32);
void func_0209a7f4(f32 *, f32);
extern s16 data_020e377c[];

void func_02089d0c(Obj *self, s32 angle, f32 x, f32 y, f32 z) {
    s32 index = (func_01ff8010(angle) >> 4) * 2;

    func_0209a7ec(&self->sin, data_020e377c[index]);
    func_0209a7ec(&self->cos, data_020e377c[(u32) (index + 1)]);
    func_0209a7f4(&self->x, x);
    func_0209a7f4(&self->y, y);
    func_0209a7f4(&self->z, z);
    func_02089ce4(self, 1);
}
