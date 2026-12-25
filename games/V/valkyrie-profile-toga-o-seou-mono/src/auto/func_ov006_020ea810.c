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

void func_ov006_020c8fe0(Unit *unit);
void func_ov006_020eaadc(Btl *btl, int id);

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

void func_ov006_020ea810(Btl *btl, int id, int item) {
    u8 *p;
    int i;

    switch (item) {
        case 0xF1:
        case 0xF2:
        case 0xF3:
        case 0xF4:
        case 0xF5:
        case 0xF6:
        case 0xF7:
        case 0xF8:
            func_ov006_020eaadc(btl, id);
            break;
    }
    ClearUnitCond(btl, id);
    p = btl->unk_00->unk_313;
    for (i = 0; i < btl->unk_00->unk_324; i++, p++) {
        if (*p != id) {
            ClearUnitCond(btl, *p);
        }
    }
}
