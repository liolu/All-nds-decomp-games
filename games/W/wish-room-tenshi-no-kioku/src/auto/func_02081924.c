#include "m2c.h"

typedef struct {
    f32 step;
    f32 value;
    s16 unk_08;
    u16 timer;
    u8 unk_0C;
    u8 state;
} Fade;

typedef struct {
    f32 x;
    f32 y;
    s16 unk_08;
    u8 unk_0A;
} Shake;

typedef struct {
    u8 pad_000[0x190];
    Fade fades[4];
    Shake shakes[4];
} Obj;

f32 func_02098e34(f32 *);
void func_02098dc0();
void func_02098dac();

void func_02081924(Obj *self, s32 index) {
    f32 *value = &self->fades[index].value;

    if (func_02098e34(value) > 0.0f) {
        func_02098dc0(value, &self->fades[index].step);
    } else {
        func_02098dac(value, &self->fades[index].step);
    }
    self->fades[index].timer--;
}
