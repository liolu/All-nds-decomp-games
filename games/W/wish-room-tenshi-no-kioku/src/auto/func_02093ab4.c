#include "m2c.h"

typedef struct {
    s32 mosaic[6];
    s32 active;
    s32 level;
    s32 duration;
    s32 timer;
} Fade;

static inline void SetMosaic(volatile u16 *control, s32 on) {
    if (on != 0) {
        *control |= 0x40;
    } else {
        *control &= ~0x40;
    }
}

void func_02093ab4(Fade *self) {
    self->active = 1;
    self->timer  = 0;
    SetMosaic((volatile u16 *) 0x0400000A, self->mosaic[0]);
    SetMosaic((volatile u16 *) 0x0400000C, self->mosaic[1]);
    SetMosaic((volatile u16 *) 0x0400000E, self->mosaic[2]);
    SetMosaic((volatile u16 *) 0x0400100A, self->mosaic[3]);
    SetMosaic((volatile u16 *) 0x0400100C, self->mosaic[4]);
    SetMosaic((volatile u16 *) 0x0400100E, self->mosaic[5]);
}
