/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Unit {
    u8 unk_000[0x1AC];
    u16 unk_1AC;
} Unit;

typedef struct Slot {
    u8 unk_00[0x10];
    Unit *unit;
    u8 unk_14[0x6C];
} Slot;

typedef struct Battle {
    u8 unk_000[0x26D];
    u8 playerCount;
    u8 enemyCount;
    u8 unk_26F[0x25];
    Slot players[5];
    Slot enemies[5];
} Battle;

typedef struct Entry {
    u8 unk_00[0x28];
} Entry;

typedef struct Row {
    u16 id;
    u8 unk_02[0x26];
} Row;

typedef struct Self {
    u8 unk_00[0x6C];
    Row rows[12];
    u8 unk_24C[0x24];
    s32 side;
} Self;

extern Battle *data_020bd660;

static inline Battle *B(s32 p) {
    return *(Battle **) p;
}

static inline Slot *Battle_GetSlots(Battle *b, s32 side) {
    return side == 1 ? b->players : b->enemies;
}

static inline u8 Battle_GetCount(Battle *b, s32 side) {
    return side == 1 ? b->playerCount : b->enemyCount;
}

void func_ov002_020e85f0(Self *self, s32 side) {
    s32 mode  = side == 1 ? 1 : 0;
    s32 count = Battle_GetCount(B((int) &data_020bd660), mode);
    s32 i;

    for (i = 0; i < count; i++) {
        Unit *unit = Battle_GetSlots(B((int) &data_020bd660), mode)[i].unit;
        if (unit != 0) {
            self->rows[i].id = unit->unk_1AC;
        }
    }
    self->side = side;
}
