/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Anim {
    s32 frame;
    s32 f4;
    u8 *f8;
} Anim;
typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;
typedef struct Entity {
    Model *model;
    u16 f4;
    u8 f6;
    u8 unk_07;
    u8 f8;
    u8 f9;
    u8 fA;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    s16 f3C;
    s16 f3E;
    s16 f40;
    s16 f42;
    s16 angle;
    s16 f46;
    u8 unk_48[0x38];
    u16 f80;
    u8 f82;
    u8 f83;
    u8 f84;
    u8 unk_85[0xB];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;
    s16 f94;
    u8 f96;
    u8 f97;
    u8 f98;
    u8 unk_99[8];
    u8 fA1;
    u8 fA2;
    u8 fA3;
    u8 unk_a4[2];
    s16 fA6;
    s16 fA8;
    u16 fAA;
    u16 fAC;
    u8 unk_ae[0xE];
    u8 fBC;
    u8 unk_bd[2];
    u8 fBF;
    u8 fC0;
    u8 unk_c1;
    s16 fC2;
    s16 fC4;
    s16 fC6;
    u8 unk_c8[0x24];
    u16 fEC;
    u8 unk_ee[0x83];
    s8 f171;
    u16 f172;
    u8 unk_174[0x28];
} Entity;
typedef struct Slot {
    u8 f0;
    u8 f1;
    u8 active;
    s8 depth;
    Entity *entity;
    u8 *pc;
    u8 *loop[4];
    u8 *cond[4];
    s16 count[4];
    u8 id;
    u8 unk_35[3];
} Slot;
typedef struct Script {
    u8 *f0;
    u8 unk_04[8];
    Slot *cur;
} Script;
typedef struct Screen {
    u8 f0;
    u8 f1;
} Screen;
typedef struct Game {
    u8 unk_00[0xF];
    u8 fF;
} Game;
typedef struct System {
    u8 unk_00[0x44];
    u32 flags;
} System;
typedef struct Sound {
    u8 unk_00[5];
    u8 f5;
} Sound;
extern Script data_0213daa8;
extern s32 (*data_0211d1c0[])(Slot *);
extern Screen data_0213b890;
extern Game data_02143cc0;
extern System data_0213bdcc;
extern Sound data_0213ad98;
s32 func_020b3a44(u8);

static inline s32 Skip(u8 **pc) {
    (*pc)++;
    return 0;
}

s32 func_0205963c(void) {
    Slot *slot = data_0213daa8.cur;
    u8 op;
    s32 ret;

    for (;;) {
        op = *slot->pc;
        switch (op) {
            case 0xF4:
                if (data_0213b890.f1 != 0 || data_02143cc0.fF != 0) {
                    goto check;
                }
                Skip(&slot->pc);
                continue;
            case 0xF5:
                if (data_0213b890.f1 == 1) {
                    goto check;
                }
                slot->pc++;
                continue;
            case 0xF6:
                slot->depth++;
                slot->pc++;
            case 0xF7:
                if (!(data_0213bdcc.flags & 0x20000) && !(data_0213ad98.f5 & 0x80)) {
                    slot->pc++;
                    slot->depth--;
                }
                goto check;
            case 0xF8:
                slot->depth++;
                slot->count[slot->depth] = *(s16 *) (slot->pc + 2);
                slot->pc++;
            case 0xF9:
                slot->count[slot->depth]--;
                if (slot->count[slot->depth] == 0) {
                    slot->pc += 3;
                    slot->depth--;
                }
                goto check;
            case 0xFA:
                slot->depth++;
                slot->count[slot->depth] = *(s16 *) (slot->pc + 2);
                slot->pc += 4;
                slot->loop[slot->depth] = slot->pc;
                continue;
            case 0xFB:
                slot->count[slot->depth]--;
                if (slot->count[slot->depth] != 0) {
                    slot->pc = slot->loop[slot->depth];
                } else {
                    slot->pc++;
                    slot->depth--;
                }
                continue;
            case 0xFC:
                slot->depth++;
                slot->cond[slot->depth] = slot->pc + 2;
                slot->pc += slot->pc[1];
                slot->loop[slot->depth] = slot->pc;
                continue;
            case 0xFD:
                data_0213daa8.f0 = slot->cond[slot->depth];
                if (func_020b3a44(*data_0213daa8.f0) != 0) {
                    slot->pc = slot->loop[slot->depth];
                } else {
                    slot->pc++;
                    slot->depth--;
                }
                continue;
            case 0xFF:
                slot->active = 0;
                goto next;
            default:
                if (op == 0) {
                    ret = Skip(&slot->pc);
                } else {
                    ret = data_0211d1c0[slot->f0](slot);
                }
                switch (ret) {
                    case 0:
                        continue;
                    case 2:
                        goto check;
                    case 3:
                        return 1;
                    case 1:
                    default:
                        goto next;
                }
            case 0xFE:
                goto next;
        }
    }
next:
    slot->pc++;
check:
    if (*slot->pc == 0xFF) {
        slot->active = 0;
    }
    return 0;
}
