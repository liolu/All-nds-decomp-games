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

void func_0208446c();
void func_020c0eac();
void func_020c0ee0();
void func_020c0f4c();
void func_020c0cc4();
void func_020c0d20();
void func_020c0e60();
extern u8 data_020fe9bc[];

void func_020a7594(Command *self) {
    switch (self->step) {
        case 0:
            func_0208446c(data_020fe9bc, &self->image);
            self->state++;
            break;
        case 1:
            func_020c0eac();
            func_020c0ee0(self->palette, self->paletteOffset, self->paletteSize);
            func_020c0f4c();
            self->step++;
            self->state--;
            break;
        case 2: {
            u32 half = self->size / 2;
            func_020c0cc4();
            func_020c0d20(self->image, self->offset, half);
            func_020c0e60();
            self->step++;
            self->state--;
            break;
        }
        case 3: {
            u32 half  = self->size / 2;
            u32 start = self->size / 2;
            func_020c0cc4();
            func_020c0d20(self->image + start, self->offset + start, half);
            func_020c0e60();
            self->step = 0;
            self->state++;
            break;
        }
    }
}
