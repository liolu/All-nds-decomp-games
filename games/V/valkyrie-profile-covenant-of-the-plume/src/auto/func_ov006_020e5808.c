/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Cell {
    /* 0x00 */ s32 height;
    /* 0x04 */ u8 unk_04[8];
    /* 0x0C */ u8 walkable[2]; /* [1] = large units */
    /* 0x0E */ u8 unk_0E;
    /* 0x0F */ u8 occupied;
} Cell;

typedef struct Stat {
    /* 0x000 */ s32 unk_000;
    /* 0x004 */ volatile u32 flags; /* read again between the test and the update */
    /* 0x008 */ u8 unk_008[0x5E];
    /* 0x066 */ u16 state; /* bit 0 = out */
    /* 0x068 */ u8 unk_068[0x84];
    /* 0x0EC */ u8 range;
    /* 0x0ED */ u8 unk_0ED[0x19];
    /* 0x106 */ u8 large;
    /* 0x107 */ u8 unk_107[9];
    /* 0x110 */ u8 kind;
    /* 0x111 */ u8 side;
    /* 0x112 */ u8 unk_112[3];
    /* 0x115 */ u8 facing; /* 1-based */
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
    /* 0x118 */ u8 unk_118;
    /* 0x119 */ u8 seen[0x15];
    /* 0x12E */ u8 reach;
    /* 0x12F */ u8 unk_12F[0x15];
    /* 0x144 */ u8 slot;
} Stat;

typedef struct Move {
    /* 0x00 */ u8 cost;
    /* 0x01 */ u8 kind;
} Move;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ Stat *stat;
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ Move *moves;
} Unit;

typedef struct Field {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ Unit *units[24];
    /* 0x09C */ u8 unk_09C[0x98];
    /* 0x134 */ Cell *cells;
    /* 0x138 */ s32 unk_138;
    /* 0x13C */ s32 width;
} Field;

typedef struct Btl {
    /* 0x000 */ Field *field;
    /* 0x004 */ s32 current;
    /* 0x008 */ s32 unk_008;
    /* 0x00C */ s16 *order;
    /* 0x010 */ u8 x;
    /* 0x011 */ u8 y;
    /* 0x014 */ s32 dir;
    /* 0x018 */ s32 unk_018;
    /* 0x01C */ s32 unk_01C;
    /* 0x020 */ s32 target;
    /* 0x024 */ s32 unk_024;
    /* 0x028 */ u8 found[0x110];
    /* 0x138 */ s32 count;
    /* 0x13C */ s32 unk_13C[2];
    /* 0x144 */ s32 unk_144;
} Btl;

void func_ov006_020e9604(Btl *btl, s32 arg1);
s32 func_ov006_020e597c(Btl *btl);

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline s32 FindUnseen(Btl *btl, Stat *stat) {
    s32 i;
    u8 id;
    Field *field;
    s32 ret;

    for (i = 0; i < btl->count; i++) {
        field = btl->field;
        id    = btl->found[i];
        if (stat->seen[GetUnit(btl->field, btl->found[i])->stat->slot] == 0xFF) {
            btl->target = id;
            return id;
        }
    }
    return -1;
}

static inline s32 FindTarget(Btl *btl) {
    s32 i;

    for (i = 0; i < btl->count; i++) {
        if (btl->target == btl->found[i]) {
            return btl->target;
        }
    }
    return -1;
}

s32 func_ov006_020e5808(Btl *btl, s32 id) {
    Stat *stat;

    if (btl->target == -2) {
        return btl->target;
    }
    btl->current = id;
    stat         = GetUnit(btl->field, btl->current)->stat;
    if (stat->state & 0x16D) {
        return btl->target = -1;
    }
    if (stat->kind == 7 && (stat->state & 0x10)) {
        return btl->target = -1;
    }
    if (stat->flags & 4) {
        return btl->target;
    }
    func_ov006_020e9604(btl, 0);
    if (FindUnseen(btl, stat) >= 0) {
        return btl->target;
    }
    if (FindTarget(btl) >= 0) {
        return btl->target;
    }
    btl->target = func_ov006_020e597c(btl);
    if (btl->target >= 0) {
        u32 flags = stat->flags;

        if ((flags & 1) && !(flags & 2)) {
            stat->flags = (stat->flags & ~5) | 2;
        }
    }
    return btl->target;
}
