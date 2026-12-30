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

void func_02084f60();
void func_020c2444();
void func_020c23d0();
void func_020c2378();
void func_020c2660();
void func_020c24fc();
void func_020c248c();
extern u8 data_02101a58[];

void func_020a7de4(Command *self) {
    switch (self->step) {
        case 0:
            func_02084f60(data_02101a58, &self->image);
            self->state++;
            break;
        case 1:
            func_020c2444();
            func_020c23d0(self->palette, self->paletteOffset, self->paletteSize);
            func_020c2378();
            self->step++;
            self->state--;
            break;
        case 2: {
            u32 half = self->size / 2;
            func_020c2660();
            func_020c24fc(self->image, self->offset, half);
            func_020c248c();
            self->step++;
            self->state--;
            break;
        }
        case 3: {
            u32 half  = self->size / 2;
            u32 start = self->size / 2;
            func_020c2660();
            func_020c24fc(self->image + start, self->offset + start, half);
            func_020c248c();
            self->step = 0;
            self->state++;
            break;
        }
    }
}
