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

s32 func_0207ad70(Shape *, Shape *);
s32 func_020871a4(Hit *, Hit *);
s32 func_02087208(Hit *, Hit *, s32);

s32 func_02087278(void) {
    s32 result = 0;
    Hit *src;
    Hit *dst;
    Pair *pairs;
    s32 i;
    s32 j;
    s32 dist;
    s32 k;
    s32 l;

    pairs = data_02137528;
    for (i = 0; i < data_02137504.count; i++) {
        src = data_02137504.hits[i];
        if (src->unk18 == 0 || src->unk1A == 0) {
            continue;
        }
        for (j = 0; j < data_02137504.count; j++) {
            if (pairs[j].flags & 2) {
                continue;
            }
            if (i == j) {
                continue;
            }
            dst = data_02137504.hits[j];
            if (dst->unk30 == 0 || dst->unk32 == 0) {
                continue;
            }
            if (func_020871a4(src, dst) == 0) {
                continue;
            }
            if (dst->unk15 == src->unk14) {
                continue;
            }
            for (k = 0; k < src->unk1A; k++) {
                for (l = 0; l < dst->unk32; l++) {
                    if (func_02087208(src, dst, l) == 0) {
                        continue;
                    }
                    if (pairs[j].unk2 > dst->unk34[l]->prio) {
                        continue;
                    }
                    dist = func_0207ad70(src->unk1C[k], dst->unk34[l]);
                    if (dist < 0) {
                        continue;
                    }
                    if (pairs[j].unk2 < dst->unk34[l]->prio || pairs[j].unk8 < dist) {
                        pairs[j].unk8 = dist;
                        pairs[j].unk2 = dst->unk34[l]->prio;
                        pairs[j].unk6 = l;
                        pairs[i].unk4 = k;
                    }
                }
            }
            if (pairs[j].unk8 != -1) {
                pairs[j].flags |= 2;
                pairs[j].unk7 = i;
                result        = 1;
                pairs[i].flags |= 1;
                pairs[i].unk5 = j;
            }
        }
    }
    return result;
}
