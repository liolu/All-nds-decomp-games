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

void func_02081984();
void func_020818ac();
void func_020818e8();
void func_02081924();
void func_02098d4c(f32 *, s32);
void func_02098d54(f32 *, f32);

void func_02081b44(Obj *self, s32 index) {
    switch (self->fades[index].state) {
        case 0:
            func_02081984(self, index);
            break;
        case 1:
            func_020818ac(self, index);
            break;
        case 2:
        case 4:
            func_020818e8(self, index);
            break;
        case 3:
            func_02081924(self, index);
            break;
    }
    if (self->fades[index].timer != 0) {
        return;
    }
    self->fades[index].unk_0C = 0;
    switch (self->fades[index].state) {
        case 0:
            break;
        case 1:
            func_02098d4c(&self->fades[index].value, 0x10000);
            break;
        case 2:
            func_02098d4c(&self->fades[index].value, -0x10000);
            break;
        case 4:
            func_02098d4c(&self->fades[index].value, -0x8000);
            break;
        case 3:
            func_02098d54(&self->fades[index].value, 0.0f);
            break;
    }
}
