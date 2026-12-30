#include "m2c.h"

extern "C" {
void func_0200a038(void *obj, s16 value, s32 id);
extern M2C_UNK data_020fe0a0;

typedef struct {
    u8 pad_000[0x524];
    s32 angle;
    u8 pad_528[0x720];
    s32 level;
} Self;

void func_ov011_022050ac(Self *self) {
    f32 v = -1.0f * ((f32) self->angle / 4096.0f);

    if (v < 0.1f) {
        self->level = 0;
    } else if (0.1f <= v && v < 0.15f) {
        self->level = 1;
    } else {
        self->level = 2;
    }
    func_0200a038(&data_020fe0a0, self->level, 0x2A);
}
}
