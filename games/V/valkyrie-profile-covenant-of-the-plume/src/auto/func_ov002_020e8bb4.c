/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Slot {
    u16 id;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05[0x4D];
    u8 unk_52;
    u8 unk_53[0x2D];
} Slot;

typedef struct Battle {
    u8 unk_000[0x294];
    Slot players[5];
    Slot enemies[5];
} Battle;

typedef struct Entry {
    u16 id;
    u8 unk_02;
    u8 unk_03[3];
    u8 unk_06;
    u8 unk_07;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    u8 unk_14[0xC];
} Entry;

typedef struct Self {
    u8 unk_00[0x2C];
    Entry players[4];
    Entry enemies[4];
} Self;

extern Battle *data_020bd660;

static inline Battle *B(s32 p) {
    return *(Battle **) p;
}

static inline Slot *Battle_GetSlots(Battle *b, s32 side) {
    return side == 1 ? b->players : b->enemies;
}

void func_ov002_020e8bb4(Self *self, s32 index, s32 side, s32 arg3, s32 arg4, s32 arg5) {
    Entry *entries = side == 1 ? self->players : self->enemies;

    entries[index].id     = Battle_GetSlots(B((int) &data_020bd660), side)[index].id;
    entries[index].unk_02 = Battle_GetSlots(B((int) &data_020bd660), side)[index].unk_04;
    entries[index].unk_06 = Battle_GetSlots(B((int) &data_020bd660), side)[index].unk_52;
    entries[index].unk_08 = arg3;
    entries[index].unk_0C = arg4;
    entries[index].unk_10 = arg5;
}
