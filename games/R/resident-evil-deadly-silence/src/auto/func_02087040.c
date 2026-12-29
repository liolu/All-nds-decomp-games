/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u8 type;
    u8 prio;
    u8 unk_02[2];
    Vec *pos;
} Shape;

typedef struct {
    f32 unk0;
    f32 unk4;
    u8 unk8;
} Stats;

typedef struct {
    u16 unk0;
    s16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} Attack;

typedef struct {
    s16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    Vec unk8;
    f32 unk14;
} Result;

typedef struct {
    s32 unk0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    Stats *unk8;
    Attack *unkC;
    Result *unk10;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    s16 unk18;
    s16 unk1A;
    Shape *unk1C[5];
    s16 unk30;
    s16 unk32;
    Shape *unk34[5];
} Hit;

typedef struct {
    u16 flags;
    s8 unk2;
    u8 unk3;
    s8 unk4;
    s8 unk5;
    s8 unk6;
    s8 unk7;
    s32 unk8;
    s32 unkC;
} Pair;

typedef struct {
    s32 count;
    Hit *hits[8];
} HitWork;

extern HitWork data_02137504;
extern Pair data_02137528[];

void func_02087040(void) {
    Pair *pairs;
    s8 marks[9];
    s32 i;
    s32 best;
    s32 min;
    s32 target;

    if (data_02137504.hits[0]->unk5 != 0) {
        return;
    }
    pairs = data_02137528;
    if (!(pairs[0].flags & 1)) {
        return;
    }
    if ((data_02137504.hits[0]->unkC->unk0 & 0xF) == 1) {
        for (i = 0; i < 9; i++) {
            marks[i] = 0;
        }
        best = 0;
        min  = 0x7FFFF;
        for (i = 1; i < data_02137504.count; i++) {
            if ((pairs[i].flags & 2) && pairs[i].unk7 == 0) {
                marks[i] = 1;
                if (min > pairs[i].unkC) {
                    marks[best] = 1;
                    min         = pairs[i].unkC;
                    best        = i;
                    marks[i]    = 2;
                }
            }
        }
        if (best != 0) {
            for (i = 1; i < data_02137504.count; i++) {
                if (marks[i] == 1) {
                    pairs[i].flags &= ~2;
                }
                if (marks[i] == 2) {
                    pairs[0].unk5 = i;
                }
            }
        }
    }
    target = pairs[0].unk5;
    if ((pairs[target].flags & 1) && pairs[target].unk5 == 0) {
        pairs[0].flags &= ~2;
        pairs[target].flags &= ~1;
    }
}
