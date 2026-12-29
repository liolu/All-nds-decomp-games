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
    u8 unk_02[2];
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
    u8 unk_08[4];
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
    u8 unk_00[6];
    u8 unk6;
} Attack;

typedef struct {
    void *unk0;
    u8 unk_04[5];
    u8 id;
    u8 unk_0a[0x26];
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

extern Stroke data_0213ae50;

typedef struct {
    u16 v[4];
} Head;

void func_0208ac80(Stroke *);
s32 func_0208ace0(Stroke *);
void func_0208ad28(void *);
void func_0208ad54(Boss *);

void func_0208ad84(Boss *arg0) {
    Stroke *stroke = &arg0->stroke;
    s32 speed      = -1;
    s32 done       = 0;
    s32 i;

    *(Head *) stroke = *(Head *) &data_0213ae50;
    func_0208ad28(arg0->pad2F8);
    if (stroke->unk4 == 1) {
        if (stroke->unk9 == 0) {
            if (stroke->unk8 != 0) {
                stroke->unkB++;
                if (stroke->unkB > 12) {
                    done = 1;
                }
            } else if (stroke->x != 0xFFFF && stroke->y != 0xFFFF) {
                func_0208ac80(stroke);
                stroke->unk8 = 1;
                stroke->unkB = 0;
                stroke->unkA = 0;
            }
        }
    } else {
        if (stroke->unk8 != 0) {
            stroke->unk8 = 0;
            done         = 1;
        }
        stroke->unk9 = 0;
    }
    if (stroke->unk8 != 0) {
        for (i = 0; i < 12; i++) {
            stroke->points[i] = stroke->points[i + 1];
        }
        stroke->points[i].x = stroke->x;
        stroke->points[i].y = stroke->y;
        speed               = func_0208ace0(stroke);
        if (stroke->unkA == 0 && speed > 12) {
            stroke->unkA = 1;
        }
    }
    if (done == 0 && speed != -1 && stroke->unkA != 0 && speed < 12) {
        done = 1;
    }
    if (done != 0) {
        stroke->unk8 = 0;
        stroke->unkB = 0;
        stroke->unk9 = 1;
        func_0208ad54(arg0);
    }
}
