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

f32 func_0209a8d4(f32 *);
void func_0209a860();
void func_0209a84c();

void func_020821f4(Obj *self, s32 index) {
    f32 *value = &self->fades[index].value;

    if (func_0209a8d4(value) > 0.0f) {
        func_0209a860(value, &self->fades[index].step);
    } else {
        func_0209a84c(value, &self->fades[index].step);
    }
    self->fades[index].timer--;
}
