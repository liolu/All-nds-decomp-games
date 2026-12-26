/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Stat {
    /* 0x000 */ s32 unk_000;
    /* 0x004 */ u32 flags;
    /* 0x008 */ u8 unk_008[0x111];
    /* 0x119 */ u8 hate[0x2B];
    /* 0x144 */ u8 slot;
} Stat;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ Stat *stat;
} Unit;

typedef struct Field {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Unit *units[24];
} Field;

typedef struct Btl {
    /* 0x00 */ Field *field;
    /* 0x04 */ s32 unk_04[7];
    /* 0x20 */ s32 target;
} Btl;

u32 func_0204ee7c(void);

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline void SetHate(Btl *btl, Stat *stat, s32 id, s32 value) {
    Unit *unit;
    Stat *other;

    if (id < 0 || id >= 0xFF) {
        return;
    }
    unit = GetUnit(btl->field, id);
    if (unit == NULL) {
        return;
    }
    other = unit->stat;
    if (value > 0xFE) {
        value = 0xFE;
    } else if (value < 1) {
        value = 1;
    }
    stat->hate[other->slot] = value;
}

void func_ov006_020de894(Btl *btl) {
    u8 id2;
    Unit *unit;
    Stat *stat;
    u8 j2;
    s32 best2;
    u8 i;
    u8 list[24];
    s32 count;
    u8 id;
    Unit *unit2;
    s32 best;
    u8 j;
    Stat *stat2;
    u8 i2;

    for (id = 5; id <= 8; id++) {
        unit = GetUnit(btl->field, id);

        if (unit != NULL) {
            stat = unit->stat;

            for (i = 9; i <= 24; i++) {
                Unit *other = GetUnit(btl->field, i);

                if (other != NULL && stat->hate[other->stat->slot] == 0) {
                    SetHate(btl, stat, i, 10);
                }
            }
            if (stat->flags & 2) {
                __builtin__clear(list, 24);
                count = 0;
                best  = 0;
                for (j = 9; j <= 24; j++) {
                    Unit *other = GetUnit(btl->field, j);

                    if (other != NULL) {
                        s32 v = stat->hate[other->stat->slot];

                        if (v == 0) {
                            v = 10;
                        }
                        if (v < best) {
                            continue;
                        }
                        if (v > best) {
                            best    = v;
                            count   = 1;
                            list[0] = j;
                        } else {
                            list[count] = j;
                            count++;
                        }
                    }
                }
                if (count > 1) {
                    best++;
                    SetHate(btl, stat, list[func_0204ee7c() % count], best);
                }
            }
        }
    }

    for (id2 = 9; id2 <= 24; id2++) {
        unit2 = GetUnit(btl->field, id2);

        if (unit2 != NULL) {
            stat2 = unit2->stat;

            for (i2 = 1; i2 <= 8; i2++) {
                Unit *other = GetUnit(btl->field, i2);

                if (other != NULL && stat2->hate[other->stat->slot] == 0) {
                    SetHate(btl, stat2, i2, 10);
                }
            }
            if (stat2->flags & 2) {
                __builtin__clear(list, 24);
                count = 0;
                best2 = 0;
                for (j2 = 1; j2 <= 8; j2++) {
                    Unit *other = GetUnit(btl->field, j2);

                    if (other != NULL) {
                        s32 v = stat2->hate[other->stat->slot];

                        if (v == 0) {
                            v = 10;
                        }
                        if (v < best2) {
                            continue;
                        }
                        if (v > best2) {
                            best2   = v;
                            count   = 1;
                            list[0] = j2;
                        } else {
                            list[count] = j2;
                            count++;
                        }
                    }
                }
                if (count > 1) {
                    best2++;
                    SetHate(btl, stat2, list[func_0204ee7c() % count], best2);
                }
            }
        }
    }
    btl->target = -1;
}
