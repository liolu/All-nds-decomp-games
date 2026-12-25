/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    s32 unk_04;
    u8 unk_08[0x5E];
    u16 unk_66;
    u8 unk_68[0x43];
    s8 unk_AB[14];
    s8 unk_B9[33];
    s8 unk_DA[14];
    u8 unk_E8[0x29];
    u8 unk_111;
    u8 unk_112[4];
    u8 unk_116;
    u8 unk_117;
    u8 unk_118;
    u8 unk_119[0x17];
    u8 unk_130;
} Stat;

typedef struct {
    u8 unk_00[0x44];
    Stat *unk_44;
} Unit;

typedef struct {
    u8 unk_00[0x3C];
    Unit *unk_3C[24];
    u8 unk_9C[0x277];
    u8 unk_313[0x11];
    s32 unk_324;
} Field;

typedef struct {
    Field *unk_00;
    s32 unk_04;
    u8 unk_08[0x18];
    s32 unk_20;
    u8 unk_24[4];
    u8 unk_28[0x110];
    s32 unk_138;
    u8 unk_13C[0x10];
    s32 unk_14C;
    u8 unk_150[0x18];
    s16 *unk_168;
    s16 unk_16C;
} Btl;

void func_ov006_020e5ac8(Btl *btl, Stat *stat, int *arg2, u8 *first, u8 *last);

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->unk_3C[id - 1];
}

static inline int HasCond(Unit *unit, int id) {
    if (unit->unk_44->unk_66 & 1) {
        return 0;
    }
    return unit->unk_44->unk_B9[id - 1] != 0 ? 1 : 0;
}

static inline int UnitHasCond(Btl *btl, int id, int cond) {
    Unit *unit = GetUnit(btl->unk_00, id);

    if (unit == NULL) {
        return 0;
    }
    return HasCond(unit, cond);
}

static inline u8 GetLink(Stat *stat, u8 i) {
    return stat->unk_119[i];
}

static inline int IsLinked(Btl *btl, int id, int target) {
    int i;
    Stat *stat = GetUnit(btl->unk_00, id)->unk_44;

    if (!UnitHasCond(btl, id, 11)) {
        return 0;
    }
    for (i = 1; i < 4; i++) {
        if (target == GetLink(stat, i)) {
            return 1;
        }
    }
    return 0;
}

static inline int IsNear(int cx, int cy, int x, int y) {
    if (x < cx - 3) {
        return 0;
    }
    if (x > cx + 3) {
        return 0;
    }
    if (y < cy - 3) {
        return 0;
    }
    if (y > cy + 3) {
        return 0;
    }
    return 1;
}

int func_ov006_020eb450(Btl *btl, int id) {
    int sp8;
    u8 first;
    u8 last;
    u8 i;
    Unit *unit;
    Stat *other;
    Stat *stat;

    stat         = GetUnit(btl->unk_00, id)->unk_44;
    btl->unk_138 = 0;
    sp8          = -2;
    func_ov006_020e5ac8(btl, stat, &sp8, &first, &last);
    for (i = first; i <= last; i++) {
        unit = GetUnit(btl->unk_00, i);
        if (unit != NULL) {
            other = unit->unk_44;
            if (!(unit->unk_44->unk_66 & 9)) {
                if (IsLinked(btl, i, id)) {
                    btl->unk_28[btl->unk_138++] = i;
                }
                if (UnitHasCond(btl, i, 12)) {
                    if (IsNear(other->unk_116, other->unk_117, stat->unk_116, stat->unk_117)) {
                        btl->unk_28[btl->unk_138++] = i;
                    }
                }
            }
        }
    }
    return btl->unk_138;
}
