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
    s32 unk_10[2];
    f32 spacing;
    s32 unk_1C[3];
    f32 length;
    s32 unk_2C;
    f32 front;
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
    u8 pad_390[0x48];
    Body origin;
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
extern Config data_ov011_02204d40;
void func_ov011_022044f4(Self *, Body *, Body *);

void func_ov011_021ffdfc(Self *self) {
    s32 i;
    f32 height;
    f32 half;

    height = 1.732f;
    half   = 0.5f * data_ov011_02204d40.spacing;
    for (i = 0; i < 10; i++) {
        func_ov011_022044f4(self, &self->origin, &self->pins[i]);
        self->pins[i].position.y = 0;
    }
    self->pins[0].position.x = 0;
    self->pins[0].position.z = (s32) (data_ov011_02204d40.front > 0.0f ? 0.5f + 4096.0f * (data_ov011_02204d40.front)
                                                                       : 4096.0f * (data_ov011_02204d40.front) - 0.5f);
    self->pins[1].position.x = (s32) (0.0f - half > 0.0f ? 0.5f + 4096.0f * (0.0f - half) : 4096.0f * (0.0f - half) - 0.5f);
    self->pins[1].position.z = (s32) (data_ov011_02204d40.front - half * height > 0.0f
                                          ? 0.5f + 4096.0f * (data_ov011_02204d40.front - half * height)
                                          : 4096.0f * (data_ov011_02204d40.front - half * height) - 0.5f);
    self->pins[2].position.x = (s32) (half > 0.0f ? 0.5f + 4096.0f * (half) : 4096.0f * (half) -0.5f);
    self->pins[2].position.z = (s32) (data_ov011_02204d40.front - half * height > 0.0f
                                          ? 0.5f + 4096.0f * (data_ov011_02204d40.front - half * height)
                                          : 4096.0f * (data_ov011_02204d40.front - half * height) - 0.5f);
    self->pins[3].position.x = (s32) (2.0f * (0.0f - half) > 0.0f ? 0.5f + 4096.0f * (2.0f * (0.0f - half))
                                                                  : 4096.0f * (2.0f * (0.0f - half)) - 0.5f);
    self->pins[3].position.z = (s32) (data_ov011_02204d40.front - 2.0f * (half * height) > 0.0f
                                          ? 0.5f + 4096.0f * (data_ov011_02204d40.front - 2.0f * (half * height))
                                          : 4096.0f * (data_ov011_02204d40.front - 2.0f * (half * height)) - 0.5f);
    self->pins[4].position.x = 0;
    self->pins[4].position.z = (s32) (data_ov011_02204d40.front - 2.0f * (half * height) > 0.0f
                                          ? 0.5f + 4096.0f * (data_ov011_02204d40.front - 2.0f * (half * height))
                                          : 4096.0f * (data_ov011_02204d40.front - 2.0f * (half * height)) - 0.5f);
    self->pins[5].position.x = (s32) (2.0f * half > 0.0f ? 0.5f + 4096.0f * (2.0f * half) : 4096.0f * (2.0f * half) - 0.5f);
    self->pins[5].position.z = (s32) (data_ov011_02204d40.front - 2.0f * (half * height) > 0.0f
                                          ? 0.5f + 4096.0f * (data_ov011_02204d40.front - 2.0f * (half * height))
                                          : 4096.0f * (data_ov011_02204d40.front - 2.0f * (half * height)) - 0.5f);
    self->pins[6].position.x = (s32) (3.0f * (0.0f - half) > 0.0f ? 0.5f + 4096.0f * (3.0f * (0.0f - half))
                                                                  : 4096.0f * (3.0f * (0.0f - half)) - 0.5f);
    self->pins[6].position.z = (s32) (data_ov011_02204d40.front - 3.0f * (half * height) > 0.0f
                                          ? 0.5f + 4096.0f * (data_ov011_02204d40.front - 3.0f * (half * height))
                                          : 4096.0f * (data_ov011_02204d40.front - 3.0f * (half * height)) - 0.5f);
    self->pins[7].position.x = (s32) (0.0f - half > 0.0f ? 0.5f + 4096.0f * (0.0f - half) : 4096.0f * (0.0f - half) - 0.5f);
    self->pins[7].position.z = (s32) (data_ov011_02204d40.front - 3.0f * (half * height) > 0.0f
                                          ? 0.5f + 4096.0f * (data_ov011_02204d40.front - 3.0f * (half * height))
                                          : 4096.0f * (data_ov011_02204d40.front - 3.0f * (half * height)) - 0.5f);
    self->pins[8].position.x = (s32) (half > 0.0f ? 0.5f + 4096.0f * (half) : 4096.0f * (half) -0.5f);
    self->pins[8].position.z = (s32) (data_ov011_02204d40.front - 3.0f * (half * height) > 0.0f
                                          ? 0.5f + 4096.0f * (data_ov011_02204d40.front - 3.0f * (half * height))
                                          : 4096.0f * (data_ov011_02204d40.front - 3.0f * (half * height)) - 0.5f);
    self->pins[9].position.x = (s32) (3.0f * half > 0.0f ? 0.5f + 4096.0f * (3.0f * half) : 4096.0f * (3.0f * half) - 0.5f);
    self->pins[9].position.z = (s32) (data_ov011_02204d40.front - 3.0f * (half * height) > 0.0f
                                          ? 0.5f + 4096.0f * (data_ov011_02204d40.front - 3.0f * (half * height))
                                          : 4096.0f * (data_ov011_02204d40.front - 3.0f * (half * height)) - 0.5f);
}
}
