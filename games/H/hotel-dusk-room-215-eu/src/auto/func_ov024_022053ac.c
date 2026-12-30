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

s32 func_02009870();
s32 func_020099b4();
s32 func_020099f4();
extern u8 data_02100d3a[];

void func_ov024_022053ac(Obj *self) {
    if (self->state == 0x64 || self->state == 0xC8) {
        self->held = 0;
        return;
    }
    if (func_02009870(data_02100d3a) != 0) {
        if (self->held != 0) {
            f32 len;

            self->dx = (s16) func_020099b4(data_02100d3a) - self->x;
            self->dy = (s16) func_020099f4(data_02100d3a) - self->y;
            self->x  = func_020099b4(data_02100d3a);
            self->y  = func_020099f4(data_02100d3a);
            len      = (f32) (self->dx * self->dx + self->dy * self->dy);
            if (len > 64.0f) {
                self->dx = (f32) (self->dx << 6) / len;
                self->dy = (f32) (self->dy << 6) / len;
            }
        } else {
            self->x    = func_020099b4(data_02100d3a);
            self->y    = func_020099f4(data_02100d3a);
            self->held = 1;
        }
    } else {
        self->dx   = 0;
        self->dy   = 0;
        self->held = 0;
    }
}
