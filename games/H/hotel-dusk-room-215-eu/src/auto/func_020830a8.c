#include "m2c.h"

typedef struct {
    f32 step;
    f32 value;
    u16 frames;
    u8 active;
} Shake;

typedef struct {
    u8 pad_000[0x1D0];
    Shake shakes[2];
} Obj;

void func_0209a890(f32 *, f32);
f32 func_0209a970(f32 *);
void func_0209bc04();
extern u8 data_020fbbf8[];

void func_020830a8(Obj *self, f32 target, u16 frames, f32 start, u8 keep) {
    f32 diff;

    func_0209bc04(data_020fbbf8);
    self->shakes[0].frames = frames;
    if (keep == 0) {
        func_0209a890(&self->shakes[0].value, start);
        diff = target - start;
        if (diff > 16.0f) {
            diff = 16.0f;
        } else if (diff < -16.0f) {
            diff = -16.0f;
        }
        func_0209a890(&self->shakes[0].step, diff / frames);
    } else {
        diff = target - func_0209a970(&self->shakes[0].value);
        if (diff > 16.0f) {
            diff = 16.0f;
        } else if (diff < -16.0f) {
            diff = -16.0f;
        }
        func_0209a890(&self->shakes[0].step, diff / frames);
    }
    self->shakes[0].active = 1;
}
