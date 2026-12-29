/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s16 angle;
} Entity;

s32 func_01ff9fd8(s32, s32, s32, s32);
extern s32 data_02143ce8[];

s32 func_020a50f8(Entity *self) {
    s32 *const data = data_02143ce8;
    s32 x0          = (s32) ((f32) data[0] / 4096.0f);
    s32 z0          = (s32) ((f32) data[2] / 4096.0f);
    s32 x1          = (s32) ((f32) data[3] / 4096.0f);
    s32 z1          = (s32) ((f32) data[5] / 4096.0f);
    s32 angle       = self->angle + func_01ff9fd8(x0, z0, x1, z1);

    return ((-0x400 - angle) & 0xFFF) <= 0x800;
}
