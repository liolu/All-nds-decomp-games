/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00;
    int flags;
    u8 unk_08[0x5E];
    u16 state;
    u8 unk_68[0x51];
    s8 conditions[0x61];
    u8 links[0x2A];
    u8 id;
} Stat;

typedef struct {
    u8 unk_00[0x44];
    Stat *stat;
} Unit;

typedef struct {
    u8 unk_00[0x3C];
    Unit *units[24];
} Field;

typedef struct {
    Field *field;
} Battle;

u32 func_0204ee7c(void);

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline int HasCondition(Field *field, int id, int condition) {
    Unit *unit = GetUnit(field, id);

    if (unit == NULL) {
        return 0;
    }
    if (unit->stat->state & 1) {
        return 0;
    }
    return unit->stat->conditions[condition] != 0;
}

static inline int GetLink(Field *field, Stat *stat, int id) {
    Unit *unit;

    if (id < 0 || id >= 0xFF) {
        return -1;
    }
    unit = GetUnit(field, id);
    if (unit == NULL) {
        return -1;
    }
    if (unit->stat->state & 1) {
        return -1;
    }
    return stat->links[unit->stat->id - 1];
}

static inline int SetLink(Field *field, Stat *stat, int id, int value) {
    Unit *unit;
    Stat *other;

    if (id < 0 || id >= 0xFF) {
        return -1;
    }
    unit = GetUnit(field, id);
    if (unit == NULL) {
        return -1;
    }
    other = unit->stat;
    if (value > 0xFE) {
        value = 0xFE;
    } else if (value < 1) {
        value = 1;
    }
    stat->links[other->id - 1] = value;
    return value;
}

/* Changes the link of unit `from` with unit `to`; returns the new value, -1 on error. */
int func_ov006_020e6e8c(Battle *self, int from, int to, int amount, int spread) {
    Unit *unit;
    Stat *stat;
    int link;

    if (from < 0 || from >= 0xFF) {
        return -1;
    }
    unit = GetUnit(self->field, from);
    if (unit == NULL) {
        return -1;
    }
    stat = unit->stat;
    if (spread > 0) {
        amount += func_0204ee7c() % (u32) (spread + 1);
    }
    if (HasCondition(self->field, to, 14)) {
        if (amount > 0) {
            amount += 0xFE;
        }
    }
    link = GetLink(self->field, stat, to);
    if (link < 0) {
        return -1;
    }
    if (link == 0xFF && amount > 0) {
        return 0xFF;
    }
    return SetLink(self->field, stat, to, link + amount);
}
