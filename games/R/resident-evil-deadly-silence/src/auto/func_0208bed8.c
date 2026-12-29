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

s32 func_0208bc58(Boss *);
s32 func_0208bcb8(Boss *, s32);
void func_0208c398(Boss *);
void func_0208c658(Boss *);

s32 func_0208bed8(Boss *arg0, s32 arg1) {
    s32 step = 0;

    if (arg0->unk17C & 3) {
        if (arg0->unk17C == 2) {
            step = func_0208bcb8(arg0, arg1);
        }
        if (arg0->unk17C == 1) {
            if (arg0->unk17D == 0xFF) {
                arg0->unk17F++;
                arg0->unk17D = arg0->steps[arg0->unk17F].time;
            }
            if (arg0->steps[arg0->unk17F].action != 0) {
                if (arg0->unk17D == 0) {
                    arg0->aim.x = arg0->steps[arg0->unk17F].x;
                    arg0->aim.y = arg0->steps[arg0->unk17F].y;
                    step        = arg0->steps[arg0->unk17F].action;
                }
                arg0->unk17D--;
            }
        }
    } else {
        step = func_0208bc58(arg0);
    }
    if (step != 0) {
        if (step == 9) {
            if (arg0->unk286 >= arg0->unk287) {
                return 0;
            }
        } else if (arg0->unk286 >= arg0->unk288) {
            return 0;
        }
        arg0->state = 2;
        arg0->step  = step;
        arg0->phase = 0;
        func_0208c658(arg0);
        func_0208c398(arg0);
    }
    return step;
}
