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

void func_02087040(void);
void func_02086d58(Vec *, Hit *, s32, Hit *, s32);
s32 func_02086820(Vec *, Attack *, u8, u8);
void func_0208659c(s32, s32, Vec *, s32);
s32 func_020808a8(u8, u8);
void func_02088310(void);
void func_0208e2c4(s32);
void func_02085e50(s32, s32);
f32 func_02085ce0(void);

void func_02086df0(void) {
    Hit *src;
    Pair *pairs;
    Vec pos;
    Hit *dst;
    s32 j;
    s32 i;
    s32 rank;
    s32 kind;

    func_02087040();
    pairs = data_02137528;
    for (i = 0; i < data_02137504.count; i++) {
        if (!(pairs[i].flags & 2)) {
            continue;
        }
        j   = pairs[i].unk7;
        dst = data_02137504.hits[i];
        src = data_02137504.hits[j];
        src->unk4 |= 1;
        dst->unk4 |= 2;
        dst->unk15 = src->unk14;
        func_02086d58(&pos, src, pairs[j].unk4, dst, pairs[i].unk6);
        kind = func_02086820(&pos, src->unkC, dst->unk7, dst->unk8->unk8);
        func_0208659c(j, i, &pos, kind);
        dst->unk10->unk14 = 1.0f;
        switch (src->unk5) {
            case 0:
                if ((src->unkC->unk0 & 0xF) == 1) {
                    src->unk18 = 0;
                }
                if (kind == 1) {
                    break;
                }
                rank = dst->unk8->unk8;
                if (dst->unk7 == 4) {
                    if (func_020808a8(src->unkC->unk4, dst->unkC->unk4) != 0) {
                        rank = 2;
                    } else {
                        rank = 0;
                    }
                }
                if (rank == 2) {
                    func_02088310();
                    func_0208e2c4(4);
                } else {
                    switch (src->unkC->unk0 & 0xF) {
                        case 1:
                            func_0208e2c4(1);
                            break;
                        case 2:
                            func_0208e2c4(0);
                            break;
                    }
                }
                func_02085e50(rank, 1);
                dst->unk10->unk14 = func_02085ce0();
                break;
            case 1:
                src->unk18 = 0;
                break;
            case 2:
                switch (src->unk6) {
                    case 0:
                        if (kind == 4) {
                            func_02085e50(1, 0);
                        } else {
                            func_02085e50(0, 0);
                        }
                        dst->unk10->unk14 = func_02085ce0();
                        break;
                    case 1:
                        src->unk18 = 0;
                        break;
                }
                break;
        }
    }
}
