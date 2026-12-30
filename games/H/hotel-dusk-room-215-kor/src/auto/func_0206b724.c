#include "m2c.h"

typedef struct {
    u8 unk_000[0x138];
    s32 unk_138;
    s32 unk_13C;
} Actor;

typedef struct {
    u32 seed;
    u32 mul;
    u32 add;
} Random;

typedef struct {
    s32 unk_00[3];
    Actor *actor;
    s32 unk_10;
    s16 unk_14;
    s16 state;
    s32 timer;
    s16 choice;
    s16 unk_1E;
    s32 unk_20[2];
    Random random;
} Obj;

void func_0209cbdc();
extern s32 data_020fdd3c;

static inline u32 Random_Next(Random *self, u32 max) {
    self->seed = self->mul * self->seed + self->add;
    return ((self->seed >> 16) * max) >> 16;
}

void func_0206b724(Obj *self) {
    if (self->actor == 0) {
        return;
    }
    self->timer++;
    self->timer %= 120;
    if (self->timer != 0) {
        return;
    }
    switch (self->state) {
        case 0:
            self->choice = Random_Next(&self->random, 2);
            if (self->choice == 0) {
                func_0209cbdc(&data_020fdd3c);
                self->actor->unk_13C = 3;
            } else {
                self->unk_14         = 5;
                self->state          = 0;
                self->actor->unk_138 = 3;
                self->actor->unk_13C = 0x1A;
            }
            break;
        case 1:
            break;
    }
}
