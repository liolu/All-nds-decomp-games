/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    u32 unk_08;
    u8 unk_0C[0x5A];
    u16 unk_66;
    u8 unk_68[0x6A];
    s8 unk_D2;
    u8 unk_D3[0x23];
    u8 unk_F6;
} Stats;
typedef struct {
    u8 unk_00[0x44];
    Stats *stats;
} Unit;
typedef struct {
    u8 unk_00[0x38];
    Unit *units[0xD0];
    Unit *leader;
    u8 unk_37C[0x8C];
    s32 x;
    s32 y;
} Battle;
typedef struct {
    u8 id;
    u8 cost;
    u8 usable;
} Entry;
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 unk : 9;
    u32 cost : 7;
    u32 rest : 14;
} Skill;
typedef struct {
    u8 unk_00[0xCC];
    Battle *battle;
    u8 unk_D0[8];
    Entry *list;
    s32 state;
    s32 count;
} Menu;

void func_0204e548(void *, void *);
void *func_0204e558(void *, s32);
void func_02080220(Menu *, s32, s32, s32);
extern Skill data_020a1c3c[];
extern void *data_020b8a98;

static inline Unit *GetUnit(Battle *b, u8 id) {
    if (id == 0) {
        return 0;
    }
    return b->units[id];
}

void func_ov006_020d6f08(Menu *self) {
    s32 flag;
    Battle *battle;
    s32 mp;
    Entry *e;
    s32 n;
    Skill *sk;
    u8 id;
    s32 i;
    u8 usable;
    Stats *stats;
    s32 a;
    s32 b;

    self->state = 0x17;
    if (self->list != 0) {
        func_0204e548(data_020b8a98, self->list);
    }
    self->list = func_0204e558(data_020b8a98, 0x45);
    n          = 0;
    battle     = self->battle;
    flag       = 0;
    for (i = 0; i < 8; i++) {
        Unit *u = GetUnit(battle, i + 1);
        if (u != 0 && (u->stats->unk_66 & 1)) {
            flag = 1;
            break;
        }
    }
    e     = self->list;
    stats = self->battle->leader->stats;
    mp    = stats->unk_F6;
    a     = !(stats->unk_66 & 0x20);
    b     = stats->unk_D2 != 0;
    sk    = data_020a1c3c;
    for (id = 1; id <= 0x17; id++, sk++) {
        if (!sk->b0 && (stats->unk_08 & (1 << (id - 1)))) {
            s32 cost;
            e->id   = id;
            usable  = 1;
            cost    = sk->cost;
            e->cost = cost;
            if (b || mp >= cost) {
                if ((id != 3 || flag) && (!sk->b1 || a)) {
                    usable = 0;
                }
            }
            e->usable = usable;
            e++;
            n++;
        }
    }
    self->count = n;
    func_02080220(self, self->battle->x, self->battle->y, n);
}
