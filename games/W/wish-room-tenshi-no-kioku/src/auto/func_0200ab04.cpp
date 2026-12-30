#include "m2c.h"

extern "C" {
class Layer {
public:
    virtual void update(s32 side);
};

typedef struct {
    s32 unk_00;
    u8 buffers[3][0x400];
    s32 unk_C04;
    s32 unk_C08;
    Layer *layers[4];
    s32 unk_C1C;
    s32 side;
} Screens;

s32 func_020078d8(...);
void func_020c0368(...);
void func_020c03d0(...);
void func_020c2944(...);
extern u8 data_020fdf08[];

void func_0200ab04(Screens *self) {
    s32 side;

    if (func_020078d8(data_020fdf08) == 0) {
        return;
    }
    side = self->side;
    for (s32 i = 0; i < 4; i++) {
        if (self->layers[i] != 0) {
            self->layers[i]->update(side);
        }
    }
    if (side >= 1) {
        side = 1;
        func_020c0368(self->buffers[2], 0, 0x400);
    }
    if (side >= 0) {
        func_020c2944(self->buffers[side], 0x400);
        func_020c03d0(self->buffers[side], 0, 0x400);
    }
}
}
