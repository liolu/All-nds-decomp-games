/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    u16 count;
} Counter;

typedef struct {
    u8 unk_00[4];
    u8 state;
    u8 unk_05[0xCF];
    Counter *counter;
    u8 unk_d8[0x10];
    u8 unkE8;
    u8 unkE9;
    u8 unkEA;
    u8 unkEB;
    u8 unk_ec[0x10];
    u8 slots[32];
    u8 used[16];
} World;

extern u8 data_0213ad48[];
void func_02084c9c(World *);
void func_02084f2c(World *);
s32 func_02088658(void);

void func_02083c38(World *world) {
    s32 i;

    for (i = 0; i < 32; i++) {
        world->slots[i] = 0xFF;
    }
    for (i = 0; i < 16; i++) {
        world->used[i] = 0;
    }
    world->unkE9 = 0;
    world->unkE8 = 0;
    world->unkEB = 0;
    if (data_0213ad48[4] == 1 && func_02088658() != 0) {
        world->counter->count--;
    }
    func_02084f2c(world);
    func_02084c9c(world);
    world->state = 1;
}
