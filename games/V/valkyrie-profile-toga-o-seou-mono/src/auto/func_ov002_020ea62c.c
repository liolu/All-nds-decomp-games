/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x000 */ int unk_000[67];
    /* 0x10C */ u8 unk_10C[2];
    /* 0x10E */ u8 unk_10E;
} Stat;

typedef struct {
    /* 0x000 */ int unk_000[51];
    /* 0x0CC */ Stat *stat;
    /* 0x0D0 */ int unk_0D0[39];
    /* 0x16C */ u16 flags;
} Unit;

typedef struct {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u16 id;
    /* 0x06 */ u16 unk_06;
    /* 0x08 */ int unk_08[3];
    /* 0x14 */ Unit *unit;
    /* 0x18 */ int unk_18[26];
} Member;

typedef struct {
    /* 0x000 */ int unk_000[155];
    /* 0x26C */ u8 unk_26C;
    /* 0x26D */ u8 enemyCount;
    /* 0x26E */ u8 allyCount;
    /* 0x270 */ int unk_270[8];
    /* 0x290 */ Member enemies[5];
    /* 0x510 */ Member allies[5];
} Battle;

typedef struct {
    /* 0x00 */ u8 unk_00[6];
    /* 0x06 */ u8 id;
} Rule;

extern Battle *data_020bd660;

static inline int Battle_Count(const Battle *self) {
    return self->enemyCount;
}

static inline int Unit_IsDead(Unit *self) {
    return (self->flags & 0x80) ? 1 : 0;
}

/* 1 when an enemy of the kind asked for by the rule is still alive. */
int func_ov002_020ea62c(void *self, Rule *rule) {
    int result = 0;
    u8 count   = 0;
    u8 i;
    Battle *battle = data_020bd660;
    int id         = rule->id;

    for (i = 0; i < Battle_Count(battle); i++) {
        if (id == battle->enemies[i].id) {
            Unit *unit = battle->enemies[i].unit;
            if (unit != NULL) {
                if (Unit_IsDead(unit) == 0) {
                    count++;
                }
            } else {
                count++;
            }
        }
    }
    if (count != 0) {
        result = 1;
    }
    return result;
}
