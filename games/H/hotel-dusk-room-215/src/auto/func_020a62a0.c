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

void func_0208374c();
void func_020c03a0();
void func_020c032c();
void func_020c02d4();
void func_020c05bc();
void func_020c0458();
void func_020c03e8();
extern u8 data_020fe578[];

void func_020a62a0(Command *self) {
    switch (self->step) {
        case 0:
            func_0208374c(data_020fe578, &self->image);
            self->state++;
            break;
        case 1:
            func_020c03a0();
            func_020c032c(self->palette, self->paletteOffset, self->paletteSize);
            func_020c02d4();
            self->step++;
            self->state--;
            break;
        case 2: {
            u32 half = self->size / 2;
            func_020c05bc();
            func_020c0458(self->image, self->offset, half);
            func_020c03e8();
            self->step++;
            self->state--;
            break;
        }
        case 3: {
            u32 half  = self->size / 2;
            u32 start = self->size / 2;
            func_020c05bc();
            func_020c0458(self->image + start, self->offset + start, half);
            func_020c03e8();
            self->step = 0;
            self->state++;
            break;
        }
    }
}
