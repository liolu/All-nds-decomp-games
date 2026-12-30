#include "m2c.h"

typedef struct {
    u8 unk_000[0xC];
    s16 unk_0C;
    u8 unk_00E[0x18 - 0xE];
    s32 unk_18;
    s32 unk_1C;
    u8 unk_020[0x30 - 0x20];
    s16 target;
    u8 unk_032[0xD4 - 0x32];
    u8 links[0x14];
    u8 nodes[4];
} Actor;

typedef struct {
    u32 seed;
    u32 mul;
    u32 add;
} Random;

typedef struct {
    s32 unk_00[2];
    Actor *actor;
    s32 unk_0C[2];
    s16 unk_14;
    s16 state;
    s32 timer;
    s16 choice;
    s16 unk_1E;
    s32 unk_20[2];
    Random random;
} Obj;

s32 func_020b66cc();
s32 func_020b6798();
s32 func_020b6608();
s32 func_020b6a5c();

static inline u16 Random_Next(Random *self, u16 max) {
    self->seed = self->mul * self->seed + self->add;
    if (max == 0) {
        return self->seed >> 16;
    }
    return ((self->seed >> 16) * max) >> 16;
}

void func_0206b798(Obj *self) {
    s32 pos[4];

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
                s32 count = func_020b66cc(self->actor->links, self->actor->unk_0C);
                if (count != 0) {
                    s32 node;
                    self->choice = Random_Next(&self->random, count);
                    node         = func_020b6798(self->actor->links, self->actor->unk_0C, self->choice);
                    node         = func_020b6608(self->actor->links, self->actor->unk_0C, node);
                    if (node < 0xFFFF && node >= 0) {
                        if (func_020b6a5c(self->actor->nodes, node, pos) != 0) {
                            self->actor->target = node;
                            self->actor->unk_18 = 2;
                            self->actor->unk_1C = 2;
                        }
                    }
                    self->unk_14 = 2;
                    self->state  = 0;
                } else {
                    self->state         = 0;
                    self->actor->unk_18 = 3;
                    self->actor->unk_1C = 0;
                }
            } else {
                self->unk_14        = 5;
                self->state         = 0;
                self->actor->unk_18 = 2;
                self->actor->unk_1C = 13;
            }
            break;
        case 1:
            self->state         = 0;
            self->actor->unk_18 = 3;
            self->actor->unk_1C = 0;
            break;
    }
}
