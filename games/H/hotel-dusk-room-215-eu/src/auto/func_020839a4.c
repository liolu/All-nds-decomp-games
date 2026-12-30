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

void func_0208388c();
void func_020838c4();
void func_0209a8e8();
void func_0209a890(f32 *, f32);
f32 func_0209a970(f32 *);

void func_020839a4(Obj *self, s32 index) {
    switch (self->fades[index].state) {
        case 0:
            func_0208388c(self, index);
            break;
        case 1:
            func_020838c4(self, index);
            break;
        case 2:
            func_0209a8e8(&self->fades[index].value, &self->fades[index].step);
            self->fades[index].timer--;
            break;
    }
    if (self->fades[index].timer != 0) {
        return;
    }
    self->fades[index].active = 0;
    switch (self->fades[index].state) {
        case 0:
            func_0209a890(&self->fades[index].value, 16.0f);
            break;
        case 1:
            func_0209a890(&self->fades[index].value, 0.0f);
            break;
        case 2:
            if (func_0209a970(&self->fades[index].step) > 0.0f) {
                func_0209a890(&self->fades[index].value, 8.0f);
            } else {
                func_0209a890(&self->fades[index].value, 0.0f);
            }
            break;
    }
}
