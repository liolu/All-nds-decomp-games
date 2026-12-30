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
f64 func_020d5bd0(f64);
f64 func_020d6228(f64);

static inline f32 Sin(f32 a) {
    return (f32) func_020d6228(a);
}
static inline f32 Cos(f32 a) {
    return (f32) func_020d5bd0(a);
}

void func_ov011_02203e38(Self *self) {
    f32 x[3];
    f32 z[3];
    f32 x2[3];
    f32 z2[3];
    s32 i;
    s32 j;
    f32 length;
    f32 dx;
    f32 dz;
    f32 s;
    f32 t;

    for (i = 0; i < 10; i++) {
        x[0]   = (f32) self->pins[i].position.x / 4096.0f;
        z[0]   = (f32) self->pins[i].position.z / 4096.0f;
        length = data_ov011_02204dc0.limit * Sin(self->pins[i].angle);
        x[1]   = x[0] + length * Sin(self->pins[i].heading);
        z[1]   = z[0] - length * Cos(self->pins[i].heading);
        x[2]   = 0.5f * (x[0] + x[1]);
        z[2]   = 0.5f * (z[0] + z[1]);
        for (j = i + 1; j < 10; j++) {
            x2[0]  = (f32) self->pins[j].position.x / 4096.0f;
            z2[0]  = (f32) self->pins[j].position.z / 4096.0f;
            length = data_ov011_02204dc0.limit * Sin(self->pins[j].angle);
            x2[1]  = x2[0] + length * Sin(self->pins[j].heading);
            z2[1]  = z2[0] - length * Cos(self->pins[j].heading);
            x2[2]  = 0.5f * (x2[0] + x2[1]);
            z2[2]  = 0.5f * (z2[0] + z2[1]);
            if ((x[2] - x2[2]) * (x[2] - x2[2]) + (z[2] - z2[2]) * (z[2] - z2[2]) >
                0.25f * (data_ov011_02204dc0.limit * data_ov011_02204dc0.limit)) {
                continue;
            }
            for (s = 0.0f; s <= 6.0f; s += 1.0f) {
                for (t = 0.0f; t <= 6.0f; t += 1.0f) {
                    dx = x[0] * s / 6.0f + x[1] * (6.0f - s) / 6.0f - (x2[0] * t / 6.0f + x2[1] * (6.0f - t) / 6.0f);
                    dx *= dx;
                    dz = z[0] * s / 6.0f + z[1] * (6.0f - s) / 6.0f - (z2[0] * t / 6.0f + z2[1] * (6.0f - t) / 6.0f);
                    dz *= dz;
                    if (dx + dz < 0.25f * (data_ov011_02204dc0.ballRadius * data_ov011_02204dc0.ballRadius)) {
                        self->pins[i].position.x += 0.01f * (f32) (self->pins[i].position.x - self->pins[j].position.x);
                        self->pins[i].position.z += 0.01f * (f32) (self->pins[i].position.z - self->pins[j].position.z);
                        self->pins[j].position.x += 0.01f * (f32) (self->pins[j].position.x - self->pins[i].position.x);
                        self->pins[j].position.z += 0.01f * (f32) (self->pins[j].position.z - self->pins[i].position.z);
                    }
                }
            }
        }
    }
}
}
