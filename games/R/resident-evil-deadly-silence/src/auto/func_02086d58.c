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
    Pair pairs[8];
} HitWork;

void func_02086cf4(Vec *, Vec *, Vec *);

void func_02086d58(Vec *arg0, Hit *arg1, s32 arg2, Hit *arg3, s32 arg4) {
    Shape *a = arg1->unk1C[arg2];
    Shape *b = arg3->unk34[arg4];

    switch (arg1->unk7) {
        case 0:
        case 5:
        case 6:
        case 7:
            if (arg1->unkC->unk6 == 12) {
                *arg0 = *a->pos;
                return;
            }
            break;
    }
    if (a->type * 9 + b->type == 0x46) {
        func_02086cf4(arg0, a->pos, b->pos);
    }
}
