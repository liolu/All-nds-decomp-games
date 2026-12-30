#include "m2c.h"

typedef struct {
    s32 unk_00[7];
    s32 unk_1C;
    s32 step;
    s32 unk_24;
    s32 mode;
    s32 speed;
} Fade;

void func_020950f4();

void func_02094fd0(Fade *self, s32 screen, u32 kind, u32 step, u8 mode) {
    func_020950f4(self);
    if (screen != 1) {
        switch (kind) {
            case 0:
                break;
            case 1:
                self->unk_00[0] = 1;
                break;
            case 2:
                self->unk_00[1] = 1;
                break;
            case 3:
                self->unk_00[1] = 1;
                break;
            case 4:
                self->unk_00[1] = 1;
                self->unk_00[2] = 1;
                self->unk_00[3] = 1;
                break;
        }
    }
    if (screen != 0) {
        switch (kind) {
            case 0:
                break;
            case 1:
                self->unk_00[3] = 1;
                break;
            case 2:
                self->unk_00[4] = 1;
                break;
            case 3:
                self->unk_00[4] = 1;
                break;
            case 4:
                self->unk_00[4] = 1;
                self->unk_00[5] = 1;
                self->unk_00[6] = 1;
                break;
        }
    }
    if (step < 1) {
        self->step = 1;
    } else {
        self->step = step;
    }
    self->mode = mode;
    if (self->step > 16) {
        self->speed = self->step / 16;
    } else {
        self->speed = 16 / self->step;
    }
    if (self->mode == 2) {
        self->unk_1C = 15;
    }
}
