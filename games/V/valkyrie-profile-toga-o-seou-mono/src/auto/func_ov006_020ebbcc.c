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

typedef struct {
    u8 unk_00[8];
    u8 unk_08;
    u8 unk_09[7];
} Target;

typedef struct {
    u8 unk_00[0x110];
    u8 unk_110;
    u8 unk_111[0x37];
    Target unk_148[16];
    u8 unk_248;
    u8 unk_249;
    u16 unk_24A;
    u8 unk_24C;
    u8 unk_24D;
} Action;

int func_ov006_020c5590(Field *field, int id);
void func_ov006_020c8fe0(Unit *unit);
int func_ov006_020e014c(Btl *btl, int id);
void func_ov006_020e6e8c(Btl *btl, int id, int target, int arg3, int arg4);
extern Action data_020bd3a8;
extern s16 *data_ov006_020ef5c8[];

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

static inline void SetSide(Stat *stat, int bit) {
    if (!(stat->unk_04 & bit)) {
        stat->unk_04 = (stat->unk_04 & ~(7 ^ bit)) | bit;
    }
}

void func_ov006_020ebbcc(Btl *btl) {
    Action *act = &data_020bd3a8;
    int i;

    if (act->unk_248 == 0 && act->unk_24A == 0) {
        return;
    }
    if (act->unk_24C == 0 || act->unk_24D == 0) {
        return;
    }
    {
        int j;
        s16 *list;
        Stat *stat;
        Target *target;
        int id;
        int from;
        from = func_ov006_020c5590(btl->unk_00, act->unk_110);
        ClearUnitCond(btl, from);

        i = 0;
        if (i >= act->unk_24D) {
            return;
        }
        target = act->unk_148;
        do {
            id = func_ov006_020c5590(btl->unk_00, target->unk_08);
            ClearUnitCond(btl, id);
            if (id >= 1 && id <= 4) {
                goto next;
            }
            func_ov006_020e6e8c(btl, id, from, 10, 5);
            btl->unk_04 = id;
            stat        = GetUnit(btl->unk_00, id)->unk_44;
            list        = data_ov006_020ef5c8[func_ov006_020e014c(btl, stat->unk_130)];
            for (j = 0; list[j] != 4; j += 3) {
                switch (list[j]) {
                    case 0:
                    case 1:
                        break;
                    case 2:
                    case 3:
                        switch (list[j + 1]) {
                            case 0:
                                SetSide(stat, 1);
                                break;
                            case 1:
                                SetSide(stat, 2);
                                break;
                            case 2:
                                SetSide(stat, 4);
                                break;
                        }
                        break;
                }
            }
        next:
            i++;
            target++;
        } while (i < act->unk_24D);
    }
}
