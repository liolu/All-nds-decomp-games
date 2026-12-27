#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 unk_00[10];
    f32 length;
} Config;

typedef struct {
    Vec3 position;
    u8 pad_0C[0x30];
    f32 tilt;
    f32 unk_40;
    f32 heading;
    u8 pad_48[0x18];
} Ball;

typedef struct {
    u8 pad_000[0x558];
    Ball balls[10];
} Self;

extern const Config data_ov011_02204d40;
extern f32 data_ov011_022050c0;
f64 func_020d58e4(f64);
f64 func_020d5f3c(f64);

void func_ov011_022043c0(Self *self) {
    s32 i;
    f32 x[3];
    f32 z[3];
    f32 length;

    for (i = 0; i < 10; i++) {
        x[0]   = (f32) self->balls[i].position.x / 4096.0f;
        z[0]   = (f32) self->balls[i].position.z / 4096.0f;
        length = data_ov011_02204d40.length * (f32) func_020d5f3c(self->balls[i].tilt);
        x[1]   = x[0] + length * (f32) func_020d5f3c(self->balls[i].heading);
        z[1]   = z[0] - length * (f32) func_020d58e4(self->balls[i].heading);
        if (x[1] < 0.0f - data_ov011_022050c0) {
            self->balls[i].position.x += 0x19A;
        }
        if (x[1] > data_ov011_022050c0) {
            self->balls[i].position.x -= 0x19A;
        }
    }
}
