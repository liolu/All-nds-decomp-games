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

s32 func_020078c8(...);
void func_020c0528(...);
void func_020c04d4(...);
void func_020c249c(...);
extern u8 data_020fde48[];

void func_0200a9f0(Screens *self) {
    if (func_020078c8(data_020fde48) != 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if (self->layers[i] != 0) {
            self->layers[i]->update(-1);
        }
    }
    func_020c249c(self->buffers[0], 0x400);
    func_020c04d4(self->buffers[0], 0, 0x400);
    func_020c249c(self->buffers[1], 0x400);
    func_020c0528(self->buffers[1], 0, 0x400);
}
}
