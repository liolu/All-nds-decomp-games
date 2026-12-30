/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    s16 x;
    s16 y;
} Point;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec;

typedef struct {
    Vec pos;
    s32 radius;
} Sphere;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    Sphere *sphere;
} Hit;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 pad8[4];
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
} Anim;

typedef struct {
    u8 time;
    u8 action;
    u8 x;
    u8 y;
} Step;

typedef struct {
    u16 x;
    u16 y;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    Point points[13];
} Stroke;

typedef struct {
    u8 pad0[6];
    u8 unk6;
} Attack;

typedef struct {
    void *unk0;
    u8 pad4[5];
    u8 id;
    u8 padA[0x26];
    Vec pos;
    u8 pad3C[0x55];
    u8 state;
    u8 step;
    u8 phase;
    s16 life;
    u8 pad96[2];
    u8 unk98;
    u8 pad99[0x28];
    u8 unkC1;
    u8 padC2[6];
    Mtx33 unkC8;
    u8 padEC[0x8E];
    u8 unk17A;
    u8 unk17B;
    u8 unk17C;
    u8 unk17D;
    u8 unk17E;
    u8 unk17F;
    Step *steps;
    u8 pad184[0x102];
    u8 unk286;
    u8 unk287;
    u8 unk288;
    u8 unk289;
    s16 unk28A;
    s16 unk28C;
    s16 unk28E;
    s16 unk290;
    s16 unk292;
    u8 pad294[0xA];
    s16 unk29E;
    s16 unk2A0;
    s16 unk2A2;
    u8 unk2A4;
    u8 unk2A5;
    u8 unk2A6;
    u8 unk2A7;
    s32 unk2A8;
    u8 pad2AC[8];
    Anim *anim;
    Stroke stroke;
    u8 pad2F8[4];
    Point unk2FC;
    Point unk300;
    Point aim;
    Vec unk308;
    Vec unk314;
    u8 pad320[4];
    u8 unk324;
    u8 pad325[7];
    void *unk32C;
    Attack *unk330;
    u8 pad334[3];
    u8 unk337;
    s16 unk338;
    u8 pad33A[0x3E];
    s16 unk378;
    u8 pad37A[0x16];
    s16 hitCount;
    u8 pad392[2];
    Hit hits[0x10];
    u8 pad414[0x88];
    Vec unk49C;
    Vec unk4A8;
    s16 *unk4B4;
    Point *unk4B8;
    u8 unk4BC;
    s8 unk4BD;
    u8 pad4BE[6];
    u8 unk4C4;
} Boss;

typedef struct {
    u8 pad0[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 padC[0x24];
    s32 unk30;
} Enemy;

typedef struct {
    Enemy *enemy;
    u8 unk4;
    u8 unk5;
    u8 pad6[0x6A];
    s16 unk70;
    s16 count;
    void *parts[4];
} Target;

void func_0207abc0(void *, Sphere *, s32);
u32 func_02087f48(void);
Target *func_0208859c(s32);
void func_0208c774(Boss *);

s32 func_0208bd74(Boss *arg0, s32 arg1) {
    Target *targets[16];
    Sphere sphere;
    s32 min;
    s32 i;
    s32 j;
    s32 count = 0;
    s32 range = arg0->unk4B4[arg1 - 1];
    Target *target;
    s32 found = 0;

    arg0->unk308 = arg0->unk314;
    arg0->unk308.x += 0x600;
    for (i = 0; i < 16; i++) {
        targets[i] = NULL;
        target     = func_0208859c(i);
        if (target == NULL) {
            continue;
        }
        if (target->enemy == NULL) {
            continue;
        }
        if (!(target->enemy->unk8 & 1)) {
            continue;
        }
        if (target->enemy->unkB == 0) {
            continue;
        }
        if (target->enemy->unk9 >= 8) {
            continue;
        }
        if (target->unk70 == 0) {
            continue;
        }
        if (target->count == 0) {
            continue;
        }
        if (target->unk5 & 4) {
            continue;
        }
        min = target->enemy->unk30;
        for (j = 0; j < target->count; j++) {
            func_0207abc0(target->parts[j], &sphere, 1);
            if (min > sphere.pos.x) {
                min = sphere.pos.x;
            }
        }
        if (min <= range) {
            targets[count++] = target;
        }
    }
    if (count != 0) {
        target = targets[func_02087f48() % count];
        func_02087f48();
        func_0207abc0(target->parts[0], (Sphere *) &arg0->unk308, 0);
        found = 1;
    }
    func_0208c774(arg0);
    return found;
}
