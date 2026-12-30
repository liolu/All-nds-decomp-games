#include "m2c.h"

extern "C" {

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 points[6];
} Quad;

typedef struct {
    Vec3 near;
    Vec3 far;
} Edge;

typedef struct {
    Vec3 position;
    f32 velocity[3];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 done;
    s32 frame;
} Reel;

typedef struct {
    u8 pad_000[0xC];
    u8 random[0x29C];
    s16 mode;
    u8 pad_2AA[0x46];
    Quad front;
    Quad side;
    Edge edges[10];
    Quad back;
    Reel origin;
    Reel reels[3];
    Reel blurred[3];
    Reel handles[2];
} Self;

typedef struct {
    s32 unk_00[3];
    f32 spacing;
    s32 unk_10[4];
    f32 width;
    s32 unk_24;
    f32 depth;
} Config;

typedef struct {
    u8 pad_00[0xD6];
    u16 first;
    u8 pad_D8[6];
    u16 second;
} Save;

extern const Quad data_ov010_022028d0;
extern const Quad data_ov010_02202918;
extern const Quad data_ov010_02202960;
extern f32 data_ov010_02202a00[];
extern Save data_021118f8;
f64 func_020d6390(f64);
f64 func_020d5d38(f64);
void func_020ce2a4(void *, const void *, s32);
void func_ov010_02202854(Self *, Reel *, Reel *);
s32 func_02026314(void *, s32, s32);

s32 func_ov010_02200068(Self *self) {
    u16 digit;
    u16 value;
    s32 i;
    s32 j;
    f32 x;
    f32 y;
    Quad front = data_ov010_022028d0;

    func_020ce2a4(&self->front, &front, sizeof(front));

    Quad side = data_ov010_02202918;

    side.points[0].x = (s32) (0.0f - data_ov010_02202a00[8] > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov010_02202a00[8])
                                                                   : 4096.0f * (0.0f - data_ov010_02202a00[8]) - 0.5f);
    side.points[1].x = (s32) (data_ov010_02202a00[8] > 0.0f ? 0.5f + 4096.0f * data_ov010_02202a00[8]
                                                            : 4096.0f * data_ov010_02202a00[8] - 0.5f);
    side.points[2].x = (s32) (0.0f - data_ov010_02202a00[8] > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov010_02202a00[8])
                                                                   : 4096.0f * (0.0f - data_ov010_02202a00[8]) - 0.5f);
    side.points[3].x = (s32) (data_ov010_02202a00[8] > 0.0f ? 0.5f + 4096.0f * data_ov010_02202a00[8]
                                                            : 4096.0f * data_ov010_02202a00[8] - 0.5f);
    side.points[4].x = (s32) (0.0f - data_ov010_02202a00[8] > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov010_02202a00[8])
                                                                   : 4096.0f * (0.0f - data_ov010_02202a00[8]) - 0.5f);
    side.points[5].x = (s32) (data_ov010_02202a00[8] > 0.0f ? 0.5f + 4096.0f * data_ov010_02202a00[8]
                                                            : 4096.0f * data_ov010_02202a00[8] - 0.5f);
    func_020ce2a4(&self->side, &side, sizeof(side));

    Quad back = data_ov010_02202960;

    func_020ce2a4(&self->back, &back, sizeof(back));
    for (i = 0; i < 10; i++) {
        self->edges[i].near.x =
            (s32) (0.0f - data_ov010_02202a00[8] > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov010_02202a00[8])
                                                        : 4096.0f * (0.0f - data_ov010_02202a00[8]) - 0.5f);
        self->edges[i].near.y =
            (s32) (data_ov010_02202a00[10] * (f32) func_020d5d38(0.2f * (3.1415927f * (f32) i)) > 0.0f
                       ? 0.5f + 4096.0f * (data_ov010_02202a00[10] * (f32) func_020d5d38(0.2f * (3.1415927f * (f32) i)))
                       : 4096.0f * (data_ov010_02202a00[10] * (f32) func_020d5d38(0.2f * (3.1415927f * (f32) i))) - 0.5f);
        self->edges[i].near.z =
            (s32) (data_ov010_02202a00[10] * (f32) func_020d6390(0.2f * (3.1415927f * (f32) i)) > 0.0f
                       ? 0.5f + 4096.0f * (data_ov010_02202a00[10] * (f32) func_020d6390(0.2f * (3.1415927f * (f32) i)))
                       : 4096.0f * (data_ov010_02202a00[10] * (f32) func_020d6390(0.2f * (3.1415927f * (f32) i))) - 0.5f);
        self->edges[i].far.x = (s32) (data_ov010_02202a00[8] > 0.0f ? 0.5f + 4096.0f * data_ov010_02202a00[8]
                                                                    : 4096.0f * data_ov010_02202a00[8] - 0.5f);
        self->edges[i].far.y =
            (s32) (data_ov010_02202a00[10] * (f32) func_020d5d38(0.2f * (3.1415927f * (f32) i)) > 0.0f
                       ? 0.5f + 4096.0f * (data_ov010_02202a00[10] * (f32) func_020d5d38(0.2f * (3.1415927f * (f32) i)))
                       : 4096.0f * (data_ov010_02202a00[10] * (f32) func_020d5d38(0.2f * (3.1415927f * (f32) i))) - 0.5f);
        self->edges[i].far.z =
            (s32) (data_ov010_02202a00[10] * (f32) func_020d6390(0.2f * (3.1415927f * (f32) i)) > 0.0f
                       ? 0.5f + 4096.0f * (data_ov010_02202a00[10] * (f32) func_020d6390(0.2f * (3.1415927f * (f32) i)))
                       : 4096.0f * (data_ov010_02202a00[10] * (f32) func_020d6390(0.2f * (3.1415927f * (f32) i))) - 0.5f);
    }
    self->origin.frame       = 0;
    self->origin.position.x  = 0;
    self->origin.position.z  = 0;
    self->origin.position.y  = 0;
    self->origin.velocity[0] = 0.0f;
    self->origin.velocity[1] = 0.0f;
    self->origin.velocity[2] = 0.0f;
    self->origin.rotX        = 0.0f;
    self->origin.rotY        = 0.0f;
    self->origin.rotZ        = 0.0f;
    self->origin.done        = 0;
    func_ov010_02202854(self, &self->origin, &self->handles[0]);
    self->handles[0].position.z = (s32) (data_ov010_02202a00[10] > 0.0f ? 0.5f + 4096.0f * data_ov010_02202a00[10]
                                                                        : 4096.0f * data_ov010_02202a00[10] - 0.5f);
    self->handles[0].rotZ       = 0.5f;
    func_ov010_02202854(self, &self->origin, &self->handles[1]);
    self->handles[1].rotY = 1.0f;
    switch (self->mode) {
        case 0:
            value = 999 - data_021118f8.first;
            break;
        case 1:
            value = 999 - data_021118f8.second;
            break;
    }
    if (value > 999) {
        value = 999;
    }
    switch (self->mode) {
        case 0:
            x = -0.05f;
            y = -0.118f;
            break;
        case 1:
            x = 0.03f;
            y = -0.118f;
            break;
    }
    for (i = 0; i < 3; i++) {
        digit = value;
        for (j = 0; j < 2 - i; j++) {
            digit /= 10;
        }
        digit %= 10;
        self->reels[i].frame       = 0;
        self->reels[i].position.x  = (s32) (x + (f32) (i - 1) * data_ov010_02202a00[3] > 0.0f
                                                ? 0.5f + 4096.0f * (x + (f32) (i - 1) * data_ov010_02202a00[3])
                                                : 4096.0f * (x + (f32) (i - 1) * data_ov010_02202a00[3]) - 0.5f);
        self->reels[i].position.y  = (s32) (y > 0.0f ? 0.5f + 4096.0f * y : 4096.0f * y - 0.5f);
        self->reels[i].position.z  = 0;
        self->reels[i].velocity[0] = 0.0f;
        self->reels[i].velocity[1] = 0.0f;
        self->reels[i].velocity[2] = 0.0f;
        self->reels[i].rotX        = 0.2f * (f32) (func_02026314(self->random, 6 - digit, 10) + 1);
        self->reels[i].rotY        = 0.0f;
        self->reels[i].rotZ        = 0.0f;
        self->reels[i].done        = 0;
        func_ov010_02202854(self, &self->reels[i], &self->blurred[i]);
        self->blurred[i].position.z = (s32) (data_ov010_02202a00[10] > 0.0f ? 0.5f + 4096.0f * data_ov010_02202a00[10]
                                                                            : 4096.0f * data_ov010_02202a00[10] - 0.5f);
    }
    return 1;
}
}
