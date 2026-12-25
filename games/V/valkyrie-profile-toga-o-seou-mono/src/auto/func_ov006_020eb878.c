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

void func_020693d4(Stat *stat, int arg1);

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->unk_3C[id - 1];
}

static inline void SetLink(Stat *stat, u8 i, u8 id) {
    stat->unk_119[i] = id;
}

static inline s8 GetCond(Stat *stat, u8 id) {
    return stat->unk_B9[id - 1];
}

static inline void SetCond(Stat *stat, u8 id, s8 value) {
    stat->unk_B9[id - 1] = value;
}

static inline void ClearLinks(Btl *btl, u8 id) {
    Stat *stat = GetUnit(btl->unk_00, id)->unk_44;
    int i;

    if (stat->unk_111 == 1) {
        for (i = 1; i < 4; i++) {
            SetLink(stat, i, 0);
        }
    }
}

static inline void ClearLinks2(Btl *btl, u8 id) {
    Stat *stat = GetUnit(btl->unk_00, id)->unk_44;
    int i;

    if (stat->unk_111 == 1) {
        for (i = 5; i < 8; i++) {
            SetLink(stat, i, 0);
        }
    }
}

void func_ov006_020eb878(Btl *btl, int side) {
    int i;
    int last;
    int j;
    int k;
    int m;
    int changed;
    int v;
    Unit *unit;
    Stat *stat;

    switch (side) {
        case 0:
            i    = 1;
            last = 4;
            break;
        case 1:
            i    = 5;
            last = 8;
            break;
        case 2:
            i    = 9;
            last = 24;
            break;
        case -1:
            i    = 1;
            last = 24;
            break;
    }
    for (; i <= last; i++) {
        unit = GetUnit(btl->unk_00, i);
        if (unit != NULL) {
            stat = unit->unk_44;
            if (!(stat->unk_66 & 1)) {
                changed = 0;
                for (j = 8; j <= 13; j++) {
                    v = stat->unk_AB[j];
                    if (v != 0) {
                        if (v > 0) {
                            v--;
                            stat->unk_AB[j] = v;
                        }
                        if (v == 0) {
                            changed = 1;
                        }
                    }
                }
                for (k = 1; k <= 33; k++) {
                    v = GetCond(stat, k);
                    if (v != 0) {
                        if (v > 0) {
                            v--;
                            SetCond(stat, k, v);
                        }
                        if (v == 0) {
                            switch (k) {
                                case 5:
                                    stat->unk_B9[4] = -2;
                                    break;
                                case 11:
                                    ClearLinks(btl, i);
                                    break;
                                case 13:
                                    ClearLinks2(btl, i);
                                    break;
                            }
                            changed = 1;
                        }
                    }
                }
                for (m = 0; m <= 13; m++) {
                    v = stat->unk_DA[m];
                    if (v != 0) {
                        if (v > 0) {
                            v--;
                            stat->unk_DA[m] = v;
                        }
                        if (v == 0) {
                            changed = 1;
                        }
                    }
                }
                if (changed) {
                    func_020693d4(stat, 0);
                }
            }
        }
    }
}
