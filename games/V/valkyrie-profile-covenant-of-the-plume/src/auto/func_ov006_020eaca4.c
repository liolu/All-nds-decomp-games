/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Stat {
    /* 0x000 */ s32 flags;
    /* 0x004 */ s32 unk_004[4];
    /* 0x014 */ s32 maxHp;
    /* 0x018 */ s32 hp;
    /* 0x01C */ u8 unk_01C[0x4A];
    /* 0x066 */ u16 state; /* bit 0 = out */
    /* 0x068 */ u8 unk_068[0xE];
    /* 0x076 */ u16 kind;
    /* 0x078 */ u16 job;
    /* 0x07A */ u8 unk_07A[0x94];
    /* 0x10E */ u8 type;
    /* 0x10F */ u8 unk_10F[0x39];
} Stat;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ Stat *stat;
} Unit;

typedef struct Field {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ Unit *units[24];
    /* 0x09C */ u8 unk_09C[0x38A];
    /* 0x426 */ u8 unk_426;
    /* 0x427 */ u8 unk_427;
    /* 0x428 */ u8 unk_428[0x20];
    /* 0x448 */ u8 mission;
} Field;

typedef struct Btl {
    /* 0x00 */ Field *field;
    /* 0x04 */ s32 unk_04[7];
    /* 0x20 */ s32 target;
} Btl;

typedef struct Entry {
    /* 0x0 */ u8 unk_0[8];
    /* 0x8 */ u8 actor;
    /* 0x9 */ u8 unk_9[7];
} Entry;

typedef struct Setup {
    /* 0x000 */ u8 unk_000[0x108];
    /* 0x108 */ Entry entriesA[4];
    /* 0x148 */ Entry entriesB[16];
    /* 0x248 */ u8 unk_248[4];
    /* 0x24C */ u8 countA;
    /* 0x24D */ u8 countB;
    /* 0x24E */ u8 kind;
} Setup;

/* Condition that ends a battle. */
typedef struct Goal {
    /* 0x0 */ s16 job;
    /* 0x2 */ s16 job2;
    /* 0x4 */ s16 kind;
    /* 0x6 */ s16 job3;
} Goal;

typedef struct Tables {
    /* 0x00 */ u8 unk_00[0x6E];
    /* 0x6E */ s16 goals[1];
} Tables;

extern Tables data_ov006_020efa40;
extern Stat data_020bafe8[];
extern Setup data_020bd3a8;

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline s32 GetHpRate(Stat *stat) {
    s32 hp;

    if (stat->state & 1) {
        return 0;
    }
    hp = stat->hp;
    if (hp > 0) {
        hp = hp * 100 / stat->maxHp;
        if (hp == 0) {
            hp = 1;
        }
    }
    return hp;
}

static inline s32 GetOutcome(Field *field) {
    if (field->unk_427 == 0) {
        return 1;
    }
    return field->unk_426 != 0 ? 0 : 2;
}

static inline s16 *GetGoal(s32 n) {
    s32 index = n * 4;

    return &data_ov006_020efa40.goals[index];
}

static inline Stat *GetEnemy(u8 id) {
    return &data_020bafe8[(u32) (id - 1)];
}

static inline Stat *FindEnemy(s32 id) {
    return &data_020bafe8[(u32) (id - 1)];
}

static inline s32 IsEnemyKind(Entry *entry, s32 kind) {
    if (entry != NULL && entry->actor >= 1 && entry->actor <= 20) {
        return data_020bafe8[(u32) (entry->actor - 1)].kind == kind;
    }
    return 0;
}

static inline s32 CheckDuel(void) {
    s32 flags;
    Stat *stat2;
    Stat *enemies;
    Stat *stat;
    Entry *entry;
    s32 k;
    u8 actor;
    Setup *setup;

    setup = &data_020bd3a8;
    flags = 0;
    if (setup->kind == 1) {
        if (setup->countA != 0) {
            enemies = data_020bafe8;
            entry   = setup->entriesA;
            for (k = 0; k < 4; k++, entry++) {
                if (entry != NULL && entry->actor >= 1 && entry->actor <= 20) {
                    stat = &enemies[(u32) (entry->actor - 1)];
                    if (stat->kind == 1) {
                        flags = 1;
                        break;
                    }
                }
            }
        }
        if (setup->countB != 0) {
            stat2 = &data_020bafe8[setup->entriesB[0].actor - 1];
            if (stat2->type == 12) {
                flags |= 2;
            }
        }
    }
    return flags == 3 ? 3 : 0;
}

static inline s32 CheckGuests(Field *field, s16 *goal) {
    s32 job;
    s32 job2;
    Unit *unit_4;
    Stat *stat_6;
    u8 id_4;
    s32 left;

    job  = goal[1];
    job2 = goal[3];
    left = 1;

    if (job2 != 0) {
        left++;
    }
    for (id_4 = 1; id_4 <= 8; id_4++) {
        unit_4 = GetUnit(field, id_4);

        if (unit_4 != NULL) {
            stat_6 = unit_4->stat;

            if (job2 != 0) {
                if (job == stat_6->job || job2 == stat_6->job) {
                } else {
                    continue;
                }
            } else if (job != stat_6->job) {
                continue;
            }
            left--;
            if (stat_6->state & 1) {
                return 2;
            }
            if (left == 0) {
                break;
            }
        }
    }
    return GetOutcome(field);
}

s32 func_ov006_020eaca4(Btl *btl) {
    Stat *stat_2;
    s16 *goals;
    Stat *stat;
    Unit *unit_2;
    s32 n;
    s32 job;
    u8 id_2;
    u8 id;
    s32 rate;
    s32 count;
    s32 job2;
    s32 i;
    Field *field;
    Unit *unit;
    s16 *goal;
    Unit *unit_3;
    Stat *stat_5;
    s32 flags;
    u8 id_3;
    s32 kind;
    count = 0;
    i     = 0;

    if (data_ov006_020efa40.goals[0] != 9999) {
        goals = data_ov006_020efa40.goals;

        do {
            i += 4;
            count++;
        } while (goals[i] != 9999);
    }
    btl->target = -1;
    field       = btl->field;
    n           = field->mission;
    if (n < 0) {
        n = 0;
    }
    if (n >= count) {
        n = 0;
    }
    goal = GetGoal(n);
    if (goal[0] == 0 && goal[1] == 0) {
        return GetOutcome(field);
    }
    if (goal[0] == -1 && goal[1] == 0) {

        if (field->unk_427 == 0) {
            return 1;
        }
        if (field->unk_426 == 0) {
            return 2;
        }
        for (id = 9; id <= 24; id++) {
            unit = GetUnit(field, id);

            if (unit != NULL) {
                stat = unit->stat;

                if (stat->flags & 0x20) {
                    return stat->state & 1 ? 1 : 0;
                }
            }
        }
        return 0;
    }
    if (goal[0] == -2) {

        for (id_2 = 1; id_2 <= 4; id_2++) {
            unit_2 = GetUnit(field, id_2);

            if (unit_2 != NULL) {
                stat_2 = unit_2->stat;

                if (stat_2->kind == 1) {
                    if (GetHpRate(stat_2) <= 50) {
                        return 3;
                    }
                } else if (stat_2->kind == 2) {
                    if (GetHpRate(stat_2) <= 50) {
                        return 3;
                    }
                }
            }
        }
        return 0;
    }
    if (goal[0] == -3) {
        return CheckDuel();
    }
    if (goal[0] != 0 && goal[1] == 0) {

        if (field->unk_427 == 0) {
            return 1;
        }
        if (field->unk_426 == 0) {
            return 2;
        }
        for (id_3 = 9; id_3 <= 24; id_3++) {
            unit_3 = GetUnit(field, id_3);

            if (unit_3 != NULL) {
                stat_5 = unit_3->stat;

                if (goal[0] == stat_5->job) {
                    kind = goal[2];

                    if (kind != 0) {
                        rate = GetHpRate(stat_5);

                        switch (kind) {
                            case 1:
                                if (rate <= 50) {
                                    return 3;
                                }
                                break;
                            case 2:
                                break;
                        }
                        return 0;
                    }
                    return stat_5->state & 1 ? 1 : 0;
                }
            }
        }
        return 0;
    }
    if (goal[0] == 0 && goal[1] != 0) {
        return CheckGuests(field, goal);
    }
    return 0;
}
