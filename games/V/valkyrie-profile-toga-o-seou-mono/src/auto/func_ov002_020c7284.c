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

extern void func_ov002_020d4e74(Unit *, void *, u16);
extern void func_ov002_020e9f94(void *, u8, u8);
extern Keys data_020bd600;

static inline s32 Unit_HasState(Unit *unit, s32 mask) {
    return (unit->unk_16E & mask) ? 1 : 0;
}

void func_ov002_020c7284(Battle *self) {
    u16 keys    = data_020bd600.unk_06 | data_020bd600.unk_0A;
    Slot *slots = self->unk_514;
    s32 i;

    for (i = 0; i < self->unk_26E; i++) {
        if (Unit_HasState(slots[i].unk_10, 2) == 1) {
            if (self->unk_C68[i] & keys) {
                slots[i].unk_10->unk_16E |= 4;
                func_ov002_020e9f94(self->unk_54, 0, 0);
            }
            func_ov002_020d4e74(slots[i].unk_10, self->unk_B14, slots[i].unk_38);
        }
        if (Unit_HasState(slots[i].unk_10, 2) == 1) {
            if (self->unk_C68[i] & keys) {
                slots[i].unk_10->unk_16E |= 4;
                func_ov002_020e9f94(self->unk_54, 0, 0);
            }
            func_ov002_020d4e74(slots[i].unk_10, self->unk_B14, slots[i].unk_38);
        }
    }
}
