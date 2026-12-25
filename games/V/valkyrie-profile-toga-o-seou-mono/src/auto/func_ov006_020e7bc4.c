/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x66];
    u16 unk_66;
    u8 unk_68[0x51];
    s8 unk_B9[33];
    u8 unk_DA[0x35];
    u8 unk_10F;
    u8 unk_110;
} Stat;

typedef struct {
    u8 unk_00[0x44];
    Stat *unk_44;
} Unit;

typedef struct {
    u8 unk_00[0x3C];
    Unit *unk_3C[24];
} Field;

typedef struct {
    Field *unk_00;
    s32 unk_04;
    u8 unk_08[0x20];
    u8 unk_28[0x110];
    s32 unk_138;
} Btl;

void func_ov006_020e5ac8(Btl *btl, Stat *stat, int *kind, u8 *first, u8 *last);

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

/* Lists the units that a move can select. */
void func_ov006_020e7bc4(Btl *btl, int kind, int side) {
    u8 first;
    u8 last;
    int type;
    u8 i;
    Unit *unit;
    Stat *stat;

    type = kind;
    func_ov006_020e5ac8(btl, GetUnit(btl->unk_00, btl->unk_04)->unk_44, &kind, &first, &last);
    btl->unk_138 = 0;
    for (i = first; i <= last; i++) {
        if (btl->unk_04 == i) {
            continue;
        }
        unit = GetUnit(btl->unk_00, i);
        if (unit == NULL) {
            continue;
        }
        stat = unit->unk_44;
        if (stat->unk_66 & 1) {
            continue;
        }
        if (type == -2 && HasCond(unit, 5)) {
            continue;
        }
        if ((side == 0 && stat->unk_10F == 1) || (side != 0 && stat->unk_10F == 2)) {
            btl->unk_28[btl->unk_138++] = i;
        }
    }
}
