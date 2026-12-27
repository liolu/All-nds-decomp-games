#include "m2c.h"

typedef struct {
    u8 pad[0x446];
    s16 state;
    u8 pad_448[0x30];
    s16 dx;
    s16 dy;
    s16 x;
    s16 y;
    s16 held;
} Obj;

s32 func_020097dc();
s32 func_02009920();
s32 func_02009960();
extern u8 data_020fd85a[];

void func_ov024_02201d54(Obj *self) {
    if (self->state == 0x64 || self->state == 0xC8) {
        self->held = 0;
        return;
    }
    if (func_020097dc(data_020fd85a) != 0) {
        if (self->held != 0) {
            f32 len;

            self->dx = (s16) func_02009920(data_020fd85a) - self->x;
            self->dy = (s16) func_02009960(data_020fd85a) - self->y;
            self->x  = func_02009920(data_020fd85a);
            self->y  = func_02009960(data_020fd85a);
            len      = (f32) (self->dx * self->dx + self->dy * self->dy);
            if (len > 64.0f) {
                self->dx = (f32) (self->dx << 6) / len;
                self->dy = (f32) (self->dy << 6) / len;
            }
        } else {
            self->x    = func_02009920(data_020fd85a);
            self->y    = func_02009960(data_020fd85a);
            self->held = 1;
        }
    } else {
        self->dx   = 0;
        self->dy   = 0;
        self->held = 0;
    }
}
