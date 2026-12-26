/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x66];
    u16 unk_66;
    u8 unk_68[0x43];
    s8 timer[8];
} Stats;
typedef struct {
    u8 unk_00[0x44];
    Stats *stats;
} Unit;
typedef struct {
    u8 unk_00[0x38];
    Unit *units[0x19];
} Battle;
typedef struct {
    Battle *battle;
    s32 index;
    u8 unk_08[0x18];
    s32 unk_20;
} Turn;

void func_0206a3dc(Stats *, u16);
void func_020693d4(Stats *, s32);
extern u8 data_ov006_020edde8[];

static inline Unit *GetUnit(Battle *b, u8 id) {
    if (id == 0) {
        return 0;
    }
    return b->units[id];
}

u8 func_ov006_020df5e0(Turn *self, s32 kind) {
    s32 last;
    s32 waiting;
    s32 i;

    switch (kind) {
        case 0:
            last         = 4;
            self->unk_20 = -1;
            break;
        case 1:
            last         = 8;
            self->unk_20 = -1;
            break;
        case 2:
            last = 0x18;
            break;
        case -1:
            last = 0x18;
            break;
    }
    waiting = 0;
    for (i = (u8) self->index; i <= last; i++) {
        Unit *u;
        s32 j;
        self->index = i;
        u           = GetUnit(self->battle, i);
        if (u != 0) {
            Stats *stats = u->stats;
            if (!(stats->unk_66 & 1)) {
                s32 expired = 0;
                for (j = 0; j <= 7; j++) {
                    s32 t = stats->timer[j];
                    if (t != 0) {
                        if (t > 0) {
                            stats->timer[j] = --t;
                        }
                        if (t == 0) {
                            func_0206a3dc(stats, 1 << data_ov006_020edde8[j]);
                            expired = 1;
                        } else if (j == 0) {
                            waiting = 1;
                        }
                    }
                }
                if (expired) {
                    func_020693d4(stats, 0);
                }
                if (waiting) {
                    self->index = i + 1;
                    return i;
                }
            }
        }
    }
    return 0;
}
