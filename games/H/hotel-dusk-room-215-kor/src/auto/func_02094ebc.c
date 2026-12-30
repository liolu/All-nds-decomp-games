#include "m2c.h"

typedef struct {
    s32 unk_00[6];
    s32 active;
    s32 level;
    s32 duration;
    s32 timer;
    s32 mode;
    s32 step;
} Fade;

void func_020950f4();

void func_02094ebc(Fade *self) {
    if (self->active == 0) {
        return;
    }
    self->timer++;
    if (self->timer > self->duration) {
        func_020950f4(self);
    }
    switch (self->mode) {
        case 1:
            if (self->duration > 16) {
                if (self->timer % self->step != 0) {
                    return;
                }
                self->level++;
            } else {
                self->level += self->step;
            }
            break;
        case 2:
            if (self->duration > 16) {
                if (self->timer % self->step != 0) {
                    return;
                }
                self->level--;
            } else {
                self->level -= self->step;
            }
            break;
    }
    if (self->level < 0) {
        self->level = 0;
    }
    if (self->level > 15) {
        self->level = 15;
    }
    *(volatile u8 *) 0x0400004C = self->level | (self->level << 4);
    *(volatile u8 *) 0x0400104C = self->level | (self->level << 4);
}
