#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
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
    Vec3 position;
    u8 pad_0C[0x18];
    Vec3 velocity;
    u8 pad_30[0xC];
    f32 angle;
    u8 pad_40[8];
    f32 spin;
    u8 pad_4C[0x10];
    u8 active;
    u8 pad_5D[3];
} Ball;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x54C];
    Ball balls[10];
} Self;

f32 func_020259dc(void *, f32, f32);

void func_ov011_021fefb4(Self *self) {
    s32 i;
    f32 x;
    s32 speed;

    for (i = 0; i < 10; i++) {
        if (self->balls[i].active != 0) {
            speed = self->balls[i].velocity.x;
            x     = (f32) (self->balls[i].position.x + self->balls[i].velocity.x) / 4096.0f;
            if (x < data_ov011_02204dc0.ballLimit - data_ov011_02205140 && speed < 0) {
                self->balls[i].velocity.x *= -0.5f;
                return;
            }
            if (x > data_ov011_02205140 - data_ov011_02204dc0.ballLimit && speed > 0) {
                self->balls[i].velocity.x *= -0.5f;
                return;
            }
            self->balls[i].velocity.y = 0;
            self->balls[i].position.x += self->balls[i].velocity.x;
            self->balls[i].position.z += self->balls[i].velocity.z;
            self->balls[i].angle += self->balls[i].spin;
            self->balls[i].angle = func_020259dc(self->unk_00C, self->balls[i].angle, 6.2831855f);
            self->balls[i].velocity.x *= 0.9f;
            self->balls[i].velocity.z *= 0.9f;
            speed = self->balls[i].velocity.x;
            if ((f32) speed / 4096.0f * ((f32) speed / 4096.0f) < 0.0001f) {
                self->balls[i].velocity.x = 0;
            }
            speed = self->balls[i].velocity.z;
            if ((f32) speed / 4096.0f * ((f32) speed / 4096.0f) < 0.0001f) {
                self->balls[i].velocity.z = 0;
            }
            if (1.5707964f < self->balls[i].angle && self->balls[i].angle <= 4.712389f) {
                if (self->balls[i].angle > 3.1415927f) {
                    self->balls[i].angle = 4.712389f;
                } else {
                    self->balls[i].angle = 1.5707964f;
                }
                self->balls[i].spin = 0.0f;
            } else {
                self->balls[i].spin += 0.05f;
            }
        }
    }
}
