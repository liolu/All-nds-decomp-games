#include "m2c.h"

typedef struct {
    f32 step;
    f32 value;
    s16 plane1;
    s16 plane2;
    u16 timer;
    u8 state;
    u8 active;
} Fade;

typedef struct {
    u8 pad_000[0x1B0];
    Fade fades[2];
} Obj;

void func_020bee20();
void func_02098d54(f32 *, f32);
f32 func_02098e34(f32 *);

void func_020826e4(Obj *self, s32 index) {
    func_02098d54(&self->fades[index].value, 0.0f);
    self->fades[index].timer = 0;
    func_02098d54(&self->fades[index].step, 0.0f);
    self->fades[index].state  = 0;
    self->fades[index].active = 0;
    if (index == 0) {
        s32 rest = 16.0f - func_02098e34(&self->fades[index].value);

        func_020bee20(0x04000050, self->fades[index].plane1, self->fades[index].plane2,
                      (s32) func_02098e34(&self->fades[index].value), rest);
    }
    if (index == 1) {
        s32 rest = 16.0f - func_02098e34(&self->fades[index].value);

        func_020bee20(0x04001050, self->fades[index].plane1, self->fades[index].plane2,
                      (s32) func_02098e34(&self->fades[index].value), rest);
    }
    self->fades[index].plane1 = 0;
    self->fades[index].plane2 = 0;
}
