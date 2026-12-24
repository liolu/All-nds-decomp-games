/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    void *unk_04;
    u8 unk_08[0x84];
    s16 depth;
    u8 unk_8E[0x56];
} Layer;

typedef struct {
    u8 unk_00[0x1C];
    Layer layers[2];
    u8 unk_1E4[4];
    int value;
    int target;
    int step;
    s16 frames;
    u8 unk_1F6[8];
    u8 state;
} Fader;

int func_02000fd0(int a, int b);
extern u16 data_020b8258;

void func_0207c4e0(Fader *self) {
    int value;
    int diff;
    int step;
    int target;
    int depth;
    Layer *layer;
    int i;

    switch (self->state) {
        case 1:
            value  = self->value;
            target = self->target;
            if (value == target) {
                self->state = 0;
            } else {
                if (value < target) {
                    self->state = 2;
                    diff        = target - value;
                } else {
                    self->state = 3;
                    diff        = value - target;
                }
                step = func_02000fd0(diff, self->frames);
                if (step == 0) {
                    step = 1;
                }
                self->step = step;
            }
            break;
        case 2:
            value = self->value + self->step * data_020b8258;
            if (value >= self->target) {
                value       = self->target;
                self->state = 0;
            }
            self->value = value;
            break;
        case 3:
            value = self->value - self->step * data_020b8258;
            if (value <= self->target) {
                value       = self->target;
                self->state = 0;
            }
            self->value = value;
            break;
    }
    depth = self->value;
    layer = self->layers;
    for (i = 0; i < 2; i++, layer++) {
        if (layer->unk_04 != NULL) {
            layer->depth = depth;
        }
    }
}
