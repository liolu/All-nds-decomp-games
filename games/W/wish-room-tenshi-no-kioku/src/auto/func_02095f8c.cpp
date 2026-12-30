#include "m2c.h"

struct Random {
    u32 seed;
    u32 multiplier;
    u32 increment;
};

struct Rect {
    s32 x;
    s32 y;
    s32 width;
    s32 height;
};

struct Position {
    s32 x;
    s32 y;
};

struct Config {
    u8 unk_00[0x6A];
    s16 characters[2];
};

struct Base1 {
    s32 unk_00[2];
};

struct Base2 {
    s32 unk_08;
};

struct Clock {
    s32 unk_00[24];
    s32 busy;
};

struct Obj : Base1, Base2 {
    s16 waitFirst;
    s16 waitSecond;
    s16 state;
    s16 unk_12[3];
    u8 isClosing;
    Rect rects[8];
    f32 acceleration[8];
    f32 speed[8];
    s16 alpha[8];
    f32 alphaSpeed[8];
    f32 alphaValue[8];
    s16 delay[8];
    s16 time;
    s16 unk_13E;
    s32 image[9];
    Random random;
};

extern "C" {
void func_02007d1c(Clock *clock, Base2 *task);
void func_02083524(s32 *mgr, s16 layer, s16 index, const char *name, s32 a, s32 b);
s32 func_020837c8(s32 *mgr, s16 layer, s16 index);
s32 func_02083870(s32 *mgr, s16 layer, s16 index);
s32 func_02083984(s32 *mgr, s16 layer, s16 index, s32 *image, s32 a, s32 b);
s32 func_020840a4(s32 *mgr, s16 layer, s16 index, s32 a, s32 b);
u64 func_020c3100(void);
extern const Position data_020e2374[];
extern const char *data_020fab84[];
extern Clock data_020fdf08;
extern s32 data_020fea78[];
extern u8 data_020ffd7c[];
extern Config data_020ffe7c;

static inline u16 Random_Next(Random *random, s32 range) {
    random->seed = random->multiplier * random->seed + random->increment;
    return ((random->seed >> 16) * range) >> 16;
}

static inline void Random_Init(Random *random, u32 seed) {
    random->seed       = seed;
    random->multiplier = 0x5D588B65;
    random->increment  = 0x269EC3;
}

static inline s32 IsReady(s32 index) {
    return data_020ffe7c.characters[index] != -1 ? data_020ffd7c[0xAE4 + index * 0x340] : 1;
}

s32 func_02095f8c(Obj *self) {
    switch (self->state) {
        case 0:
            break;
        case 1:
            if ((self->waitFirst != 0 && IsReady(0) == 0) || (self->waitSecond != 0 && IsReady(1) == 0)) {
                return 0;
            }
            self->state = 2;
            Random_Init(&self->random, func_020c3100());
            break;
        case 2:
            func_02083524(data_020fea78, 0, 7, data_020fab84[0], 0, 0);
            self->state = 3;
            break;
        case 3:
            if (func_020837c8(data_020fea78, 0, 7) != 0 && data_020fdf08.busy == 0) {
                func_02083984(data_020fea78, 0, 7, self->image, -1, -1);
                func_02007d1c(&data_020fdf08, self);
                self->state = 4;
            }
            break;
        case 4:
            break;
        case 5:
            for (s32 i = 0; i < 5; i++) {
                self->rects[i].x      = data_020e2374[i].x - 10;
                self->rects[i].y      = data_020e2374[i].y - 10;
                self->rects[i].width  = 20;
                self->rects[i].height = 20;
                self->alphaValue[i]   = Random_Next(&self->random, 5) + 9;
                self->alphaSpeed[i]   = 0.1f * (Random_Next(&self->random, 5) + 3);
                self->acceleration[i] = 0.1f * (Random_Next(&self->random, 3) + 3);
                self->speed[i]        = 3.2f;
                self->delay[i]        = Random_Next(&self->random, 10);
            }
            self->time++;
            self->state = 6;
            break;
        case 6:
            if (self->time % 60 == 0) {
                self->time  = 0;
                self->state = 7;
                break;
            }
            self->time++;
            for (s32 i = 0; i < 5; i++) {
                if (self->delay[i] > 0) {
                    self->delay[i]--;
                }
                if (self->delay[i] == 0) {
                    self->delay[i] = 0;
                    self->speed[i] += self->acceleration[i];
                    if (self->alphaValue[i] + self->alphaSpeed[i] <= 31.0f) {
                        self->alphaValue[i] += self->alphaSpeed[i];
                        self->alpha[i] = (s32) self->alphaValue[i];
                    } else {
                        self->alphaValue[i] = 31.0f;
                        self->alpha[i]      = 31;
                    }
                    if (self->rects[i].width + (s32) (2.0f * self->speed[i]) < 480) {
                        self->rects[i].x -= (s32) self->speed[i];
                        self->rects[i].y -= (s32) self->speed[i];
                        self->rects[i].width += (s32) (2.0f * self->speed[i]);
                        self->rects[i].height += (s32) (2.0f * self->speed[i]);
                    }
                }
            }
            break;
        case 7:
            if (self->isClosing != 0) {
                self->isClosing = 0;
                self->state     = 8;
            }
            break;
        case 8:
            self->isClosing = 0;
            func_020840a4(data_020fea78, 0, 7, 1, 1);
            func_02083870(data_020fea78, 0, 7);
            self->state = 0;
            break;
    }
    return 0;
}
}
