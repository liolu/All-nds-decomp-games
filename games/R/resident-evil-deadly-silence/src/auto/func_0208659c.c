/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211f2ae[][3];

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

typedef struct {
    u8 unk_00[4];
    u8 unk4;
} Save;

extern Save data_0213ad48;

void func_020881c0(void);
s32 func_02117058(f32, f32);
s32 _fls(f32, f32);
s32 func_0208658c(s16);
s32 func_02000f6c(u8, s32, s32);
s32 func_020883a0(void);

void func_0208659c(s32 arg0, s32 arg1, Vec *arg2, s32 arg3) {
    Hit *src;
    Hit *dst;
    Attack *attack;
    Result *result;
    f32 damage;
    u16 kind;

    dst    = data_02137504.hits[arg1];
    src    = data_02137504.hits[arg0];
    attack = src->unkC;
    result = dst->unk10;
    if (dst->unk5 == 0) {
        func_020881c0();
    }
    damage = func_0208658c(attack->unk2);
    if (func_02117058(damage, 0.0f) != 0) {
        if (data_0213ad48.unk4 != 0 && src->unk5 == 0 && dst->unk5 == 1) {
            damage = func_02000f6c(data_0211f2ae[dst->unk7][0], damage, 0);
        } else if (attack->unk0 == 6) {
            damage = damage * src->unk8->unk0;
        } else {
            damage = dst->unk8->unk4 * (damage * src->unk8->unk0);
        }
        if (_fls(damage, 1.0f) != 0) {
            damage = 1.0f;
        }
    }
    result->unk0 = damage;
    result->unk2 = attack->unk0;
    result->unk4 = attack->unk4;
    result->unk5 = data_02137504.pairs[arg1].unk6;
    result->unk6 = src->unk7;
    result->unk7 = attack->unk7;
    result->unk8 = *arg2;
    kind         = result->unk2 & 0xF;
    if (src->unk7 == 0x12 && func_020883a0() != 0) {
        result->unk2 = (result->unk2 & ~0xF) | 5;
    }
    if (src->unk7 == 2 && dst->unk5 == 0 && kind == 3 && result->unk5 == 1) {
        src->unk4 |= 4;
        dst->unk4 |= 8;
    }
    switch (arg3) {
        case 1:
            src->unk17 |= 1;
            break;
        case 2:
            dst->unk17 |= 2;
            break;
        case 4:
            dst->unk17 |= 4;
            break;
    }
}
