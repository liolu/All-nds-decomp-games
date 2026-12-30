#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Body {
    Vec3 position;
    Vec3 velocity[3];
    u8 pad_30[0xC];
    f32 angle;
    f32 unk_40;
    f32 heading;
    f32 spin;
    u8 pad_4C[0x10];
    u8 hit;
    u8 standing;
    u8 pad_5E[2];
};

struct Config {
    s16 unk_00;
    s16 unk_02;
    s16 fov;
    s16 unk_06;
    s32 unk_08;
    f32 limit;
    s32 unk_10[6];
    f32 length;
    s32 unk_2C;
    f32 ballRadius;
    s32 unk_34;
    f32 pinRadius;
    s32 unk_3C[3];
    char *text;
    f32 stopLine;
    f32 radius;
    u8 pad_54[0x94];
    s32 soundId;
    s32 soundId2;
};

struct Self {
    u8 pad_000[0xC];
    u8 unk_00C[0x2A0];
    s16 mode;
    s16 state;
    s16 step;
    u8 pad_2B2[2];
    Vec3 eye;
    u8 pad_2C0[0x30];
    s32 holdTime;
    u8 pad_2F4[4];
    s16 timer;
    u8 pad_2FA;
    u8 holding;
    u8 pad_2FC[4];
    Vec3 cornersA[6];
    Vec3 cornersB[6];
    u8 pad_390[0xA8];
    Body lane;
    Body handle;
    Body ball;
    Body pins[10];
    Vec3 drag[2];
    u8 pad_930[0x60];
    s32 score[2][3];
    s16 result[3];
    s16 frame;
    s32 lastSpeed;
    u8 released;
    u8 unk_9B5;
    u8 pad_9B6[0x176];
    f32 time;
    u8 pad_B30[0x118];
    s32 level;
    s32 fallen;
    u8 pad_C50[6];
    s16 message;
};

extern "C" {
extern const Config data_ov011_02204dc0;
f32 _fsqrt(f32);
f32 func_02025544(void *, f32 *, f32 *, f32 *);

void func_ov011_0220370c(Self *self) {
    s32 i;
    f32 x0;
    f32 y0;
    f32 z0;
    s32 j;
    f32 x;
    f32 y;
    f32 z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 vx;
    f32 vz;
    f32 speed;
    f32 distance;

    for (i = 0; i < 10; i++) {
        if (self->pins[i].standing != 0) {
            x0 = (f32) self->pins[i].position.x / 4096.0f;
            y0 = (f32) self->pins[i].position.y / 4096.0f;
            z0 = (f32) self->pins[i].position.z / 4096.0f;
            for (j = i + 1; j < 10; j++) {
                if (self->pins[j].standing != 0 && (self->pins[i].velocity[2].x != 0 || self->pins[i].velocity[2].z != 0 ||
                                                    self->pins[j].velocity[2].x != 0 || self->pins[j].velocity[2].z != 0)) {
                    x  = (f32) self->pins[j].position.x / 4096.0f;
                    y  = (f32) self->pins[j].position.y / 4096.0f;
                    z  = (f32) self->pins[j].position.z / 4096.0f;
                    dx = x - x0;
                    dx *= dx;
                    dy = y - y0;
                    dy *= dy;
                    dz = z - z0;
                    dz *= dz;
                    if (dx + dz < data_ov011_02204dc0.ballRadius * data_ov011_02204dc0.ballRadius) {
                        vx       = (f32) (self->pins[i].velocity[2].x - self->pins[j].velocity[2].x) / 4096.0f;
                        vz       = (f32) (self->pins[i].velocity[2].z - self->pins[j].velocity[2].z) / 4096.0f;
                        speed    = _fsqrt(vx * vx + vz * vz);
                        distance = _fsqrt(dx + dz);
                        if (0.0f == distance) {
                            distance = 0.1f;
                        }
                        if (self->pins[i].velocity[2].x == 0 && self->pins[i].velocity[2].z != 0) {
                            f32 a[3];
                            f32 b[3];
                            f32 c[3];

                            a[0]                  = (f32) self->pins[j].position.x / 4096.0f;
                            a[1]                  = 0.0f;
                            a[2]                  = (f32) self->pins[j].position.z / 4096.0f - 1.0f;
                            b[0]                  = (f32) self->pins[j].position.x / 4096.0f;
                            b[1]                  = 0.0f;
                            b[2]                  = (f32) self->pins[j].position.z / 4096.0f;
                            c[0]                  = (f32) self->pins[i].position.x / 4096.0f;
                            c[1]                  = 0.0f;
                            c[2]                  = (f32) self->pins[i].position.z / 4096.0f;
                            self->pins[i].heading = func_02025544(self->unk_00C, a, b, c);
                        }
                        self->pins[i].velocity[2].x +=
                            0.5f * (f32) (s32) (speed * (x0 - x) / distance > 0.0f
                                                    ? 0.5f + 4096.0f * (speed * (x0 - x) / distance)
                                                    : 4096.0f * (speed * (x0 - x) / distance) - 0.5f);
                        self->pins[i].velocity[2].z +=
                            (s32) (speed * (z0 - z) / distance > 0.0f ? 0.5f + 4096.0f * (speed * (z0 - z) / distance)
                                                                      : 4096.0f * (speed * (z0 - z) / distance) - 0.5f);
                        self->pins[i].spin = 0.1f * (3.1415927f * (0.0f - vz));
                        self->pins[i].hit  = 1;
                        if (self->pins[j].velocity[2].x == 0 && self->pins[j].velocity[2].z != 0) {
                            f32 a[3];
                            f32 b[3];
                            f32 c[3];

                            a[0]                  = (f32) self->pins[j].position.x / 4096.0f;
                            a[1]                  = 0.0f;
                            a[2]                  = (f32) self->pins[j].position.z / 4096.0f - 1.0f;
                            b[0]                  = (f32) self->pins[j].position.x / 4096.0f;
                            b[1]                  = 0.0f;
                            b[2]                  = (f32) self->pins[j].position.z / 4096.0f;
                            c[0]                  = (f32) self->pins[i].position.x / 4096.0f;
                            c[1]                  = 0.0f;
                            c[2]                  = (f32) self->pins[i].position.z / 4096.0f;
                            self->pins[j].heading = func_02025544(self->unk_00C, c, b, a);
                        }
                        self->pins[j].velocity[2].x -=
                            0.5f * (f32) (s32) (speed * (x0 - x) / distance > 0.0f
                                                    ? 0.5f + 4096.0f * (speed * (x0 - x) / distance)
                                                    : 4096.0f * (speed * (x0 - x) / distance) - 0.5f);
                        self->pins[j].velocity[2].z -=
                            (s32) (speed * (z0 - z) / distance > 0.0f ? 0.5f + 4096.0f * (speed * (z0 - z) / distance)
                                                                      : 4096.0f * (speed * (z0 - z) / distance) - 0.5f);
                        self->pins[j].spin = 0.1f * (3.1415927f * vz);
                        self->pins[j].hit  = 1;
                    }
                }
            }
        }
    }
}
}
