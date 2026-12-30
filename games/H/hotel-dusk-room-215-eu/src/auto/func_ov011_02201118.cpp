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
    s32 unk_2C[3];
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
typedef struct {
    u8 unk_00[0x60];
} Shape;

extern const Config data_ov011_02208460;
extern f32 data_ov011_022087e0;
extern s32 data_ov011_02208478[];
extern u8 data_ov011_0220880c[];
extern u8 data_02100d3a[];
extern u8 data_02101140[];
void func_01ff8808(Vec3 *, const Vec3 *);
void func_01ff8870(Vec3 *, const s32 *);
Vec3 func_01ff8920(const Vec3 *a, const Vec3 *b);
s32 func_02009870(void *);
s32 func_02009884(void *, void *);
s32 func_020098e8(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
void func_0200a0f4(void *, s32, s32);
s32 func_0202688c(void *, s32, s32, s32);
void func_02027530(void *, s32);
void func_02027c34(void *, s32);
void func_02027f04(void *, s16);
void func_02028de8(void *);
s32 func_ov011_0220647c(Self *self, Vec3 *out, s32 x, s32 y);
s32 func_ov011_02206690(Self *self, Vec3 *origin, Vec3 *dir, Vec3 *out, Vec3 *corners, Body body);
void func_ov011_0220166c(Self *self);
s32 func_ov011_02201e20(Self *self);
s32 func_ov011_02202118(Self *self);
s32 func_ov011_02202198(Self *self);
s32 func_ov011_02202210(Self *self);
s32 func_ov011_02202298(Self *self);
void func_ov011_02207cb0(Self *self);

s32 func_ov011_02201118(Self *self) {
    Vec3 dir;
    Vec3 hit;
    s32 i;
    s16 x = func_020099b4(data_02100d3a);
    s16 y = func_020099f4(data_02100d3a);

    func_ov011_0220647c(self, &dir, x, y);
    func_01ff8870(&dir, data_ov011_02208478);
    func_01ff8808(&dir, &self->eye);
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;
    switch (self->state) {
        case 0:
            func_ov011_02202118(self);
            self->state = 1;
            break;
        case 1:
            if (self->holding == 0) {
                if (func_02009884(data_02100d3a, data_ov011_0220880c) == 0) {
                    self->released = 1;
                }
                if (func_020098e8(data_02100d3a) != 0 || (self->released == 0 && func_02009870(data_02100d3a) != 0)) {
                    if (func_ov011_02206690(self, &self->eye, &dir, &hit, self->cornersB, self->ball) != 0) {
                        func_ov011_02206690(self, &self->eye, &dir, &hit, self->cornersA, self->handle);
                        for (i = 0; i < 2; i++) {
                            self->drag[i].x = hit.x;
                            self->drag[i].y = self->ball.position.y;
                            self->drag[i].z = hit.z;
                        }
                        self->holding = 1;
                        for (i = 0; i < 3; i++) {
                            self->ball.velocity[i].x = 0;
                            self->ball.velocity[i].y = 0;
                            self->ball.velocity[i].z = 0;
                        }
                        self->released = 1;
                        self->unk_9B5  = 0;
                        func_02028de8(self->unk_00C);
                    }
                }
            } else if (func_02009870(data_02100d3a) != 0) {
                func_ov011_02206690(self, &self->eye, &dir, &hit, self->cornersA, self->handle);
                hit.x      = func_0202688c(self->unk_00C, hit.x,
                                           (s32) (data_ov011_02208460.pinRadius - data_ov011_022087e0 > 0.0f
                                                      ? 0.5f + 4096.0f * (data_ov011_02208460.pinRadius - data_ov011_022087e0)
                                                      : 4096.0f * (data_ov011_02208460.pinRadius - data_ov011_022087e0) - 0.5f),
                                           (s32) (data_ov011_022087e0 - data_ov011_02208460.pinRadius > 0.0f
                                                      ? 0.5f + 4096.0f * (data_ov011_022087e0 - data_ov011_02208460.pinRadius)
                                                      : 4096.0f * (data_ov011_022087e0 - data_ov011_02208460.pinRadius) - 0.5f));
                Vec3 delta = func_01ff8920(&hit, &self->ball.position);
                self->ball.position.x += (self->drag[1].x - self->ball.position.x) >> 2;
                self->ball.position.z += (self->drag[1].z - self->ball.position.z) >> 2;
                if (self->ball.position.z > 0x2E66) {
                    self->ball.position.z = 0x2E66;
                }
                self->drag[1].x          = self->drag[0].x;
                self->drag[1].z          = self->drag[0].z;
                self->drag[0].x          = hit.x;
                self->drag[0].z          = hit.z;
                self->ball.velocity[1].x = self->ball.velocity[0].x;
                self->ball.velocity[1].y = self->ball.velocity[0].y;
                self->ball.velocity[1].z = self->ball.velocity[0].z;
                self->ball.velocity[0].x = delta.x;
                self->ball.velocity[0].y = delta.y;
                self->ball.velocity[0].z = delta.z;
                self->holdTime           = 0;
                if (self->ball.position.z < 0xC7B) {
                    self->state   = 2;
                    self->holding = 0;
                    func_ov011_02202210(self);
                    if (self->ball.velocity[2].z >= -0xCD) {
                        self->ball.velocity[2].z = -0xCD;
                    }
                    func_ov011_02207cb0(self);
                }
            } else {
                self->holding = 0;
                if (self->holdTime <= 4 && func_ov011_02202210(self) != 0) {
                    self->state = 2;
                    func_ov011_02207cb0(self);
                }
            }
            break;
        case 2:
            func_ov011_0220166c(self);
            break;
        case 3:
            if (func_ov011_02201e20(self) != 0) {
                if (self->frame == 5 && func_ov011_02202198(self) != 0) {
                    func_02027c34(self->unk_00C, 0x3C);
                    func_02027530(self->unk_00C, -1);
                    func_02027f04(self->unk_00C, 0);
                    self->step  = 10;
                    self->state = 2;
                    func_0200a0f4(data_02101140, 0, 0x3C);
                } else {
                    func_ov011_02202298(self);
                    func_ov011_02207cb0(self);
                    self->state = 2;
                }
            }
            break;
    }
    return 0;
}
}
