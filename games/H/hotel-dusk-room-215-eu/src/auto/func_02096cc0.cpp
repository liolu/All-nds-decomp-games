#include "m2c.h"

struct Random {
    u32 seed;
    u32 multiplier;
    u32 increment;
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
    s16 state;
    s16 unk_0E;
    s32 speed[10];
    s32 position[10];
    s16 count;
    s16 delay;
    u8 enabled[2];
    u8 paused;
    u8 isClosing;
    u8 isLoaded;
    s32 imageA[9];
    s32 imageB[9];
    Random random;
    s16 alpha;
    s16 fadeTime;
    s32 fadeSpeed;
    u8 isFading[2];
};

extern "C" {
void func_02007dc8(Clock *clock, Base2 *task);
s32 func_02009620(s32 *pad, s32 key);
void func_020848e8(s32 *mgr, s16 layer, s16 index, const char *name, s32 a, s32 b);
s32 func_02084b8c(s32 *mgr, s16 layer, s16 index);
s32 func_02084c34(s32 *mgr, s16 layer, s16 index);
s32 func_02084d48(s32 *mgr, s16 layer, s16 index, s32 *image, s32 a, s32 b);
s32 func_02085468(s32 *mgr, s16 layer, s16 index, s32 a, s32 b);
extern const char *data_020fcd90[];
extern s32 data_02100d20[];
extern Clock data_02100ee8;
extern s32 data_02101a58[];

static inline u16 Random_Next(Random *random, s32 range) {
    random->seed = random->multiplier * random->seed + random->increment;
    return ((random->seed >> 16) * range) >> 16;
}

s32 func_02096cc0(Obj *self) {
    s32 result = 1;

    switch (self->state) {
        case 0:
            result = 0;
            break;
        case 1:
            func_020848e8(data_02101a58, 0, 5, data_020fcd90[0], 0, 0);
            func_020848e8(data_02101a58, 0, 6, data_020fcd90[1], 0, 0);
            self->isLoaded = 1;
            self->state    = 2;
            break;
        case 2: {
            s32 readyA = func_02084b8c(data_02101a58, 0, 5);
            s32 readyB = func_02084b8c(data_02101a58, 0, 6);

            if (readyA != 0 && readyB != 0) {
                self->state = 3;
            }
            break;
        }
        case 3:
            if (data_02100ee8.busy == 0) {
                func_02084d48(data_02101a58, 0, 5, self->imageA, -1, -1);
                func_02084d48(data_02101a58, 0, 6, self->imageB, -1, -1);
                func_02007dc8(&data_02100ee8, self);
                self->state = 4;
            }
            break;
        case 4:
            break;
        case 5:
            self->state       = 6;
            self->position[0] = 0;
            self->position[1] = 24;
            self->position[2] = 48;
            self->position[3] = 72;
            self->position[4] = 96;
            self->position[5] = 120;
            self->position[6] = 144;
            self->position[7] = 168;
            break;
        case 6:
            if (func_02009620(data_02100d20, 5) != 0) {
                self->paused = 1;
            }
            for (s32 i = 0; i < 8; i++) {
                if (self->count == i) {
                    if (i == 1 || i == 3 || i == 4 || i == 7) {
                        self->speed[i] = Random_Next(&self->random, 12);
                    } else if (i != 5) {
                        self->speed[i] = Random_Next(&self->random, 15) + 1;
                    }
                }
            }
            if (self->delay == 0) {
                self->speed[8] = Random_Next(&self->random, 3);
                self->speed[9] = Random_Next(&self->random, 4);
                self->speed[8]++;
                self->speed[9]++;
                if (Random_Next(&self->random, 2) != 0) {
                    self->speed[8] *= -1;
                }
                if (Random_Next(&self->random, 2) != 0) {
                    self->speed[9] *= -1;
                }
            }
            self->count++;
            self->count %= 8;
            self->delay++;
            self->delay %= 40;
            if (self->isClosing != 0) {
                self->state = 7;
            }
            if (self->isFading[0] != 0 || self->isFading[1] != 0) {
                self->fadeTime++;
                self->alpha = 31 - ((self->fadeTime * self->fadeSpeed) >> 12);
                if (self->alpha < 1) {
                    for (s16 i = 0; i < 2; i++) {
                        if (self->isFading[i] != 0) {
                            self->isFading[i] = 0;
                            self->enabled[i]  = 0;
                        }
                    }
                    self->alpha     = 31;
                    self->fadeSpeed = 0;
                    self->fadeTime  = 0;
                    result          = 3;
                }
            }
            break;
        case 7:
            self->isClosing = 0;
            self->count     = 0;
            result          = 2;
            if (self->isLoaded != 0) {
                func_02085468(data_02101a58, 0, 5, 1, 1);
                func_02084c34(data_02101a58, 0, 5);
                func_02085468(data_02101a58, 0, 6, 1, 1);
                func_02084c34(data_02101a58, 0, 6);
                self->isLoaded = 0;
            }
            self->state = 0;
            break;
    }
    return result;
}
}
