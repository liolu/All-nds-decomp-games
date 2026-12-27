/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 id;
    u8 kind;
    u8 count;
} Reward;

typedef struct {
    u16 id;
    u8 count;
    u8 unk_03;
} Entry;

typedef struct {
    int unk_00[11];
    Reward *rewards;
} Stage;

typedef struct {
    int unk_00[7];
    Stage *stage;
} Battle;

typedef struct {
    s32 unk_00[0x298];
    Battle *battle;
} Game;

typedef struct {
    int unk_00[3];
    int goal;
    s32 score;
} Score;

typedef struct {
    int unk_00[0x1B];
    Entry entries[8];
    s32 rank;
    int count;
    int goal;
    int score;
} Window;

typedef struct {
    u8 unk_0 : 2;
    u8 bit : 1;
} Flags;

extern Score data_020bc98c;
extern int data_020bc9f0[];
extern Game data_020bcc00;
extern u8 data_020bd000;
void func_0206b0c0(void *items, u16 id, s32 count, int arg3);

/* Ranks the battle and adds the items won to the bag. */
void func_ov006_020d8e84(Window *self) {
    int points;
    int goal;
    int count;
    int rank;
    Entry *entry;
    Reward *reward;
    int i;
    int *bag;
    Entry *won;
    int j;

    goal        = data_020bc98c.goal;
    points      = data_020bc98c.score;
    self->goal  = goal >> 12;
    self->score = points >> 12;
    if (points < goal) {
        rank = 3;
    } else if (points < goal + (goal >> 1)) {
        rank = 2;
    } else if (points < goal * 2) {
        rank = 1;
    } else {
        rank = 0;
    }
    self->rank = rank;
    count      = 0;
    entry      = self->entries;
    reward     = data_020bcc00.battle->stage->rewards;
    for (i = 0; i < 8; i++, reward++) {
        if (reward->id != 0 && reward->kind >= rank) {
            entry->id    = reward->id;
            entry->count = reward->count;
            entry++;
            count++;
        }
    }
    self->count = count;
    won         = self->entries;
    bag         = data_020bc9f0;
    for (j = 0; j < self->count; j++, won++) {
        func_0206b0c0(bag, won->id, won->count, 0);
    }
    {
        u8 *flags = &data_020bd000;
        *flags    = self->rank != 3 ? *flags | 4 : *flags & ~4;
    }
}
