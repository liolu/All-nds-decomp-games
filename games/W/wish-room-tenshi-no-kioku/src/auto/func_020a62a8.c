#include "m2c.h"

typedef struct {
    void *vtable;
    s16 state;
    s16 unk_6;
    s16 unk_8;
    s16 step;
    u8 *image;
    u32 offset;
    u32 size;
    void *palette;
    u32 paletteOffset;
    u32 paletteSize;
} Command;

void func_02083b9c();
void func_020c068c();
void func_020c0618();
void func_020c05c0();
void func_020c08a8();
void func_020c0744();
void func_020c06d4();
extern u8 data_020fea78[];

void func_020a62a8(Command *self) {
    switch (self->step) {
        case 0:
            func_02083b9c(data_020fea78, &self->image);
            self->state++;
            break;
        case 1:
            func_020c068c();
            func_020c0618(self->palette, self->paletteOffset, self->paletteSize);
            func_020c05c0();
            self->step++;
            self->state--;
            break;
        case 2: {
            u32 half = self->size / 2;
            func_020c08a8();
            func_020c0744(self->image, self->offset, half);
            func_020c06d4();
            self->step++;
            self->state--;
            break;
        }
        case 3: {
            u32 half  = self->size / 2;
            u32 start = self->size / 2;
            func_020c08a8();
            func_020c0744(self->image + start, self->offset + start, half);
            func_020c06d4();
            self->step = 0;
            self->state++;
            break;
        }
    }
}
