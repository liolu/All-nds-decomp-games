#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    unsigned int more_94[7];
    s16 unk_00;
    s16 unk_02;
    s16 fov;
    s16 unk_06;
    s32 unk_08;
    f32 limit;
    f32 eyeY;
    f32 eyeZ;
    s32 unk_18[8];
    f32 ballLimit;
} Config;

extern const Config data_ov011_02204dc0;
extern f32 data_ov011_02205140;

typedef struct {
    u8 pad_000[0x4F8];
    Vec3 position;
    u8 pad_504[0x18];
    Vec3 velocity;
    u8 pad_528[0xC];
    f32 angle;
} Self;

void func_ov011_0220310c(Self *self);

void func_ov011_021fee20(Self *self) {
    f32 t;
    f32 x;
    s32 speed;

    for (t = 0.0f; t < 10.0f; t += 1.0f) {
        speed = self->velocity.x;
        x     = ((f32) self->position.x + 0.1f * (f32) speed) / 4096.0f;
        if (x < data_ov011_02204dc0.limit - data_ov011_02205140 && speed < 0) {
            self->velocity.x = 0;
            break;
        }
        if (x > data_ov011_02205140 - data_ov011_02204dc0.limit && speed > 0) {
            self->velocity.x = 0;
            break;
        }
        self->velocity.y = 0;
        self->position.x += 0.1f * (f32) self->velocity.x;
        self->position.z += 0.1f * (f32) self->velocity.z;
        func_ov011_0220310c(self);
    }
    self->angle -= (f32) self->velocity.z / 4096.0f;
}
