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
void func_02089414();
void func_02098d4c(f32 *, s32);
void func_02098d54(f32 *, f32);
extern s16 data_020e2908[];

void func_0208943c(Obj *self, s32 angle, f32 x, f32 y, f32 z) {
    s32 index = (func_01ff8010(angle) >> 4) * 2;

    func_02098d4c(&self->sin, data_020e2908[index]);
    func_02098d4c(&self->cos, data_020e2908[(u32) (index + 1)]);
    func_02098d54(&self->x, x);
    func_02098d54(&self->y, y);
    func_02098d54(&self->z, z);
    func_02089414(self, 1);
}
