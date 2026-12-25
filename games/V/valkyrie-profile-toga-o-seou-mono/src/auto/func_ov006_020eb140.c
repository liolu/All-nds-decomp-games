/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    volatile s32 unk_04; // volatile: the flags are read again between the test and the update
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

void func_ov006_020c8fe0(Unit *unit);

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

static inline void ClearCond(Unit *unit, int id) {
    if (HasCond(unit, id) && unit->unk_44->unk_B9[id - 1] != -2) {
        unit->unk_44->unk_B9[id - 1] = 0;
        func_ov006_020c8fe0(unit);
    }
}

static inline void ClearUnitCond(Btl *btl, int id) {
    Unit *unit;

    if (id >= 1 && id <= 24) {
        unit = GetUnit(btl->unk_00, id);
        if (unit != NULL) {
            ClearCond(unit, 5);
        }
    }
}

static inline void SetSide2(Stat *stat) {
    if (!(stat->unk_04 & 2)) {
        stat->unk_04 = (stat->unk_04 & ~5) | 2;
    }
}

void func_ov006_020eb140(Btl *btl, int id, int target, int cond) {
    Unit *unit;

    if (cond != 5) {
        ClearUnitCond(btl, id);
    }
    btl->unk_20 = -1;
    switch (cond) {
        case 4:
            btl->unk_20 = target;
            break;
        case 11:
            GetUnit(btl->unk_00, id)->unk_44->unk_119[1] = target;
            unit                                         = GetUnit(btl->unk_00, target);
            if (unit != NULL) {
                SetSide2(unit->unk_44);
            }
            break;
        case 13:
            GetUnit(btl->unk_00, id)->unk_44->unk_119[5] = target;
            break;
    }
}
