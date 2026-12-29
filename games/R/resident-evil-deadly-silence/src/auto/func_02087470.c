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

extern HitWork data_02137504;

void func_020885d0(Vec *);
void func_020feef0(Vec *, Vec *, Vec *);
s32 func_020feda8(Vec *);

void func_02087470(void) {
    Vec pos;
    Vec diff;
    Hit *hit;
    s32 i;

    if (data_02137504.hits[0]->unk5 != 0) {
        return;
    }
    func_020885d0(&pos);
    pos.y = 0;
    for (i = 1; i < data_02137504.count; i++) {
        hit = data_02137504.hits[i];
        if (hit->unk5 == 0) {
            continue;
        }
        if (hit->unk5 == 2 && hit->unk6 == 0) {
            continue;
        }
        diff   = *hit->unk34[1]->pos;
        diff.y = 0;
        func_020feef0(&diff, &pos, &diff);
        data_02137504.pairs[i].unkC = func_020feda8(&diff);
    }
}
