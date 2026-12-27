/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Stat {
    /* 0x000 */ int unk_000;
    /* 0x004 */ int flags;
    /* 0x008 */ int unk_008[3];
    /* 0x014 */ int maxHp;
    /* 0x018 */ int hp;
    /* 0x01C */ int unk_01C[18];
    /* 0x064 */ u16 unk_064;
    /* 0x066 */ u16 state;
    /* 0x068 */ u8 unk_068[0x51];
    /* 0x0B9 */ s8 conditions[33];
    /* 0x0DA */ u8 unk_0DA[0x2C];
    /* 0x106 */ u8 unk_106;
    /* 0x107 */ u8 unk_107[0xF];
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
    /* 0x118 */ u8 unk_118;
    /* 0x119 */ u8 unk_119;
    /* 0x11A */ u8 links[0x16];
    /* 0x130 */ u8 unk_130;
    /* 0x131 */ u8 unk_131[0x13];
    /* 0x144 */ u8 id;
} Stat;

/* Reachable cell. */
typedef struct Move {
    /* 0x00 */ u8 cost;
    /* 0x01 */ u8 kind;
} Move;

typedef struct Unit {
    /* 0x00 */ int unk_00[17];
    /* 0x44 */ Stat *stat;
    /* 0x48 */ int unk_48[4];
    /* 0x58 */ Move *moves;
} Unit;

typedef struct Field {
    /* 0x000 */ int unk_000[15];
    /* 0x03C */ Unit *units[24];
} Field;

/* Computer player of the battle. */
typedef struct Btl {
    /* 0x000 */ Field *field;
    /* 0x004 */ int id;
    /* 0x008 */ int unk_008[6];
    /* 0x020 */ int unk_020;
    /* 0x024 */ int unk_024;
    /* 0x028 */ u8 list[0x110];
    /* 0x138 */ int listCount;
    /* 0x13C */ int unk_13C[9];
    /* 0x160 */ int *flags;
    /* 0x164 */ s16 *scores;
} Btl;

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

u32 func_ov006_020c6148(Field *field);

int func_ov006_020df764(Btl *self, int mode) {
    u8 first;
    u8 last;
    u8 otherFirst;
    u8 otherLast;
    u8 found;
    int best;
    u8 id;
    u8 otherId;
    Stat *stat;
    Unit *unit;
    Unit *other;
    int link;

    switch (mode) {
        case 0:
            return (u8) func_ov006_020c6148(self->field);
        case 1:
            first      = 5;
            last       = 8;
            otherFirst = 9;
            otherLast  = 24;
            break;
        case 2:
            first      = 9;
            last       = 24;
            otherFirst = 1;
            otherLast  = 8;
            break;
    }
    found = 0;
    best  = -1;
    for (id = first; id <= last; id++) {
        unit = GetUnit(self->field, id);
        if (unit == NULL) {
            continue;
        }
        stat = unit->stat;
        if (stat->unk_118 != 1) {
            continue;
        }
        if (stat->flags & 0x80) {
            continue;
        }
        if (stat->state & 0x14D) {
            continue;
        }
        for (otherId = otherFirst; otherId <= otherLast; otherId++) {
            other = GetUnit(self->field, otherId);
            if (other == NULL) {
                continue;
            }
            link = stat->links[other->stat->id - 1];
            if (best < link) {
                best  = link;
                found = id;
            }
        }
    }
    return found;
}
