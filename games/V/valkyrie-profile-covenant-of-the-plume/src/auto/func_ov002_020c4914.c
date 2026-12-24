/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00[0x19];
    s16 unk_64;
    u16 unk_66;
    s32 unk_68[0x27];
    u8 unk_104;
    u8 unk_105;
    s16 unk_106[5];
    u8 unk_110;
    u8 unk_111;
} Stat;

typedef struct Unit Unit;

typedef struct {
    s32 unk_00[7];
    void (*destroy)(Unit *, s32);
} UnitVt;

struct Unit {
    const void *unk_00;
    s32 unk_04[4];
    u8 unk_14;
    u8 unk_15[3];
    s32 unk_18[3];
    const void *unk_24;
    s32 unk_28[0x20];
    s32 unk_A8;
    s32 unk_AC;
    s32 unk_B0;
    s32 unk_B4;
    s32 unk_B8;
    u8 unk_BC;
    u8 unk_BD;
    u8 unk_BE;
    u8 unk_BF;
    s32 unk_C0;
    u8 unk_C4;
    u8 unk_C5;
    u8 unk_C6;
    u8 unk_C7;
    u8 unk_C8;
    u8 unk_C9;
    u8 unk_CA;
    u8 unk_CB;
    s32 unk_CC;
    s32 unk_D0;
    s32 unk_D4;
    s32 unk_D8;
    s32 unk_DC;
    s32 unk_E0[0xE];
    u8 unk_118;
    u8 unk_119[4];
    u8 unk_11D;
    s32 unk_120[2];
    u32 unk_128;
    s32 unk_12C[0x10];
    u16 unk_16C;
    u16 unk_16E;
    s32 unk_170[0x15];
    s32 unk_1C4[5];
};

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 unk_04;
    u8 unk_05[3];
    Stat *unk_08;
    void *unk_0C;
    Unit *unk_10;
    s32 unk_14[9];
    u16 unk_38;
    s32 unk_3C;
    u8 unk_40;
    u8 unk_41;
    u8 unk_42;
    s32 unk_44[15];
} Slot;

typedef struct {
    s32 unk_00[10];
    void *unk_28;
    s32 unk_2C[6];
    void *unk_44;
    s32 unk_48[3];
    void *unk_54;
    s32 unk_58[0x2E];
    Unit *unk_110[0x46];
    u8 unk_228[0x45];
    u8 unk_26D;
    u8 unk_26E;
    u8 unk_26F;
    u8 unk_270;
    u8 unk_271;
    s32 unk_274[8];
    Slot unk_294[5];
    Slot unk_514[12];
    void *unk_B14;
    s32 unk_B18[0x54];
    u16 unk_C68[8];
    void *unk_C78[4];
    void *unk_C88[4];
} Battle;

typedef struct {
    s32 unk_00[0x29];
    s32 unk_A4;
} Scene;

typedef struct {
    s32 unk_00[0x298];
    Scene *unk_A60;
} Game;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    s16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0A;
} Keys;

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Pair;

extern Pair *func_ov002_020d929c(void *, s32, u16, u8, s32);
extern void func_ov002_020d96ec(void *, s32, u16, s32, u8);

static inline u8 Stat_GetLevel(Stat *stat) {
    if (stat->unk_105 == 0) {
        return 0;
    }
    return stat->unk_105 - 1;
}

static inline void Battle_Release(Battle *self, u8 id) {
    void **slot;

    if (id >= 1) {
        slot              = NULL;
        self->unk_228[id] = 0;
        if (id <= 0x21) {
            if (self->unk_110[id - 1] != NULL) {
                ((UnitVt *) self->unk_110[id - 1]->unk_00)->destroy(self->unk_110[id - 1], 0);
                self->unk_110[id - 1] = NULL;
            }
        } else if (id >= 0x35) {
            if (id >= 0x39) {
                slot = &self->unk_C88[id - 0x39];
            } else if (id >= 0x35) {
                slot = &self->unk_C78[id - 0x35];
            }
            if (slot != NULL) {
                *slot = NULL;
            }
        }
    }
}

void func_ov002_020c4914(Battle *self, u8 index, u8 target) {
    int j2;
    s32 i2;
    Pair *pair;
    s32 side;
    u8 level;
    u16 counts[17];
    Slot *slots2;
    Pair *pair2;
    Pair *pairs[17];
    u16 ids[17];
    s32 count;
    Slot *slots;
    s32 count2;
    s32 i;
    int j;
    s32 total;

    total = 0;
    for (i = 0; i < 17; i++) {
        ids[i]    = 0;
        counts[i] = 0;
        pairs[i]  = NULL;
    }
    for (side = 0; side < 2; side++) {
        if (side == 0) {
            count = self->unk_26D;
            slots = self->unk_294;
        } else {
            count = self->unk_26E;
            slots = self->unk_514;
        }
        for (i = 0; i < count; i++) {
            if (slots[i].unk_0C != NULL && slots[i].unk_10 != NULL) {
                pair = func_ov002_020d929c(self->unk_28, 0, slots[i].unk_00, Stat_GetLevel(slots[i].unk_08), 1);
                for (j = 0; j < total; j++) {
                    if (ids[j] == slots[i].unk_00 && pairs[j] == pair) {
                        counts[j]++;
                        break;
                    }
                }
                if (j == total) {
                    pairs[total]  = pair;
                    ids[total]    = slots[i].unk_00;
                    counts[total] = 1;
                    total++;
                }
            }
        }
    }
    if (target == 1) {
        count2 = 4;
        slots2 = self->unk_294;
    } else {
        count2 = 12;
        slots2 = self->unk_514;
    }
    for (i2 = 0; i2 < count2; i2++) {
        if (slots2[i2].unk_0C != NULL && index != i2) {
            if (slots2[i2].unk_10 != NULL) {
                slots2[i2].unk_10->unk_14 |= 1;
                Battle_Release(self, slots2[i2].unk_04);
                slots2[i2].unk_10 = NULL;
                slots2[i2].unk_0C = NULL;
            }
            level = Stat_GetLevel(slots2[i2].unk_08);
            pair2 = func_ov002_020d929c(self->unk_28, 0, slots2[i2].unk_00, level, 1);
            for (j2 = 0; j2 < total; j2++) {
                if (ids[j2] == slots2[i2].unk_00 && pairs[j2] == pair2) {
                    if (counts[j2] == 1) {
                        func_ov002_020d96ec(self->unk_28, 0, slots2[i2].unk_00, 1, level);
                    }
                    break;
                }
            }
        }
    }
}
