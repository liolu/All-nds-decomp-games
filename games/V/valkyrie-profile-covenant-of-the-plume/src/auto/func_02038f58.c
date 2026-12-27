/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xD];
    s8 w;
    s8 h;
    s8 d;
    u8 unk_10[0x38];
    s32 a48;
    s32 r4c;
    u8 unk_50[0x24];
    s32 f74;
    u8 unk_78[0x18];
    s32 f90;
    s32 f94;
    s16 f98;
    u8 unk_9a[0x42];
    s32 fdc;
    s32 fe0;
} Self;

void func_02038f58(Self *self, s32 arg1, s32 arg2) {
    if (self->f98 == 0) {
        self->a48 = arg1;
        self->r4c = arg2 / self->d;
        self->f74 = 0;
    } else {
        self->a48 = arg1;
        self->r4c = arg2 / (self->w / 8 * self->h);
        self->f74 = 0;
    }
    self->f90 = 0;
    self->f94 = 0;
    self->fe0 = 0;
    self->fdc = 0;
}
