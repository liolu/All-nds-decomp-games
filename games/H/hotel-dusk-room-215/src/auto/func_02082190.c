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

void func_02082078();
void func_020820b0();
void func_02098da4();
void func_02098d4c(f32 *, f32);
f32 func_02098e2c(f32 *);

void func_02082190(Obj *self, s32 index) {
    switch (self->fades[index].state) {
        case 0:
            func_02082078(self, index);
            break;
        case 1:
            func_020820b0(self, index);
            break;
        case 2:
            func_02098da4(&self->fades[index].value, &self->fades[index].step);
            self->fades[index].timer--;
            break;
    }
    if (self->fades[index].timer != 0) {
        return;
    }
    self->fades[index].active = 0;
    switch (self->fades[index].state) {
        case 0:
            func_02098d4c(&self->fades[index].value, 16.0f);
            break;
        case 1:
            func_02098d4c(&self->fades[index].value, 0.0f);
            break;
        case 2:
            if (func_02098e2c(&self->fades[index].step) > 0.0f) {
                func_02098d4c(&self->fades[index].value, 8.0f);
            } else {
                func_02098d4c(&self->fades[index].value, 0.0f);
            }
            break;
    }
}
