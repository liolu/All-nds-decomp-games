#include "m2c.h"

typedef struct {
    s32 x;
    s32 value;
    s32 unk_08[3];
} Point;
typedef struct {
    u8 unk_0000[0x168];
    s16 side;
    u8 unk_016A[0xE9A];
    Point points[2];
} Obj;

void func_02050114(void *, s32, s32, s32, s32, s32, s32, s32, u8);

static inline f32 Abs(f32 v) {
    return !(v < 0.0f) ? v : 0.0f - v;
}

void func_020503e4(Obj *self) {
    f32 speed  = (f32) self->points[1 - self->side].value / 4096.0f;
    s16 frames = (s16) (30.0f * (Abs(speed) / 16.0f));
    s32 dir;

    if (speed > 0.1f) {
        dir = 0;
    } else if (speed < -0.1f) {
        dir = 1;
    } else {
        return;
    }
    func_02050114(self, dir, 1, frames, 0x62, 0x82, 0x7FFF, 2, 1);
}
