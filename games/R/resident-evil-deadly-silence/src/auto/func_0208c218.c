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
    u8 unkA;
    u8 unkB;
    u8 padC[0x24];
    Vec pos;
    u8 pad3C[6];
    s16 unk42;
    s16 unk44;
    s16 unk46;
    u8 pad48[0x48];
    u8 unk90;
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
    u8 padEC[0x8C];
    u8 unk178;
    u8 unk179;
    u8 unk17A;
    u8 unk17B;
    u8 unk17C;
    u8 unk17D;
    u8 unk17E;
    u8 unk17F;
    Step *steps;
    Step stepData[0x40];
    u8 pad284[2];
    u8 unk286;
    u8 unk287;
    u8 unk288;
    u8 unk289;
    s16 unk28A;
    s16 unk28C;
    s16 unk28E;
    s16 unk290;
    s16 unk292;
    u8 pad294[8];
    s16 unk29C;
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
    void *owner;
    u8 unk324;
    u8 unk325;
    u8 unk326;
    u8 unk327;
    void *unk328;
    void *unk32C;
    Attack *unk330;
    u8 unk334;
    u8 unk335;
    u8 unk336;
    u8 unk337;
    s16 unk338;
    s16 unk33A;
    Hit *hitList[5];
    s16 unk350;
    s16 unk352;
    Hit *hitList2[6];
    f32 scale;
    f32 scale2;
    u8 pad374[4];
    s16 unk378;
    u8 pad37A[0x16];
    s16 hitCount;
    s16 unk392;
    Hit hits[5];
    Hit hits2[6];
    Sphere spheres[5];
    Sphere spheres2[6];
    Vec unk49C;
    Vec unk4A8;
    s16 *unk4B4;
    Point *unk4B8;
    u8 unk4BC;
    s8 unk4BD;
    u8 pad4BE[6];
    u8 unk4C4;
} Boss;

s32 func_0208c7f0(Boss *);
s32 func_020febc0(s32);
u16 func_020fef58(s32, s32);

void func_0208c218(Boss *arg0) {
    s32 length;
    s32 height;
    u16 pitch;
    u16 yaw;
    Point *offsets;
    Point *cur;
    s32 index;

    if (func_0208c7f0(arg0) != 0) {
        arg0->unk290 = 0;
        arg0->unk292 = 0;
    } else {
        length = func_020febc0((arg0->unk308.x - arg0->unk314.x) * (arg0->unk308.x - arg0->unk314.x) +
                               (arg0->unk308.z - arg0->unk314.z) * (arg0->unk308.z - arg0->unk314.z));
        height = func_020febc0((arg0->unk308.y - arg0->unk314.y) * (arg0->unk308.y - arg0->unk314.y));
        if ((arg0->unk308.y > arg0->unk314.y && arg0->unk308.x < arg0->unk314.x) ||
            (arg0->unk308.y < arg0->unk314.y && arg0->unk308.x > arg0->unk314.x)) {
            height = -height;
        }
        pitch  = func_020fef58(height, length);
        length = func_020febc0((arg0->unk308.x - arg0->unk314.x) * (arg0->unk308.x - arg0->unk314.x) +
                               (arg0->unk308.y - arg0->unk314.y) * (arg0->unk308.y - arg0->unk314.y));
        height = func_020febc0((arg0->unk308.z - arg0->unk314.z) * (arg0->unk308.z - arg0->unk314.z));
        if (arg0->unk308.x < arg0->unk314.x) {
            length = -length;
        }
        if (arg0->unk308.z < arg0->unk314.z) {
            height = -height;
        }
        yaw          = -func_020fef58(height, length);
        arg0->unk290 = (yaw >> 4) & 0xFFF;
        arg0->unk292 = (pitch >> 4) & 0xFFF;
    }
    offsets      = arg0->unk4B8;
    index        = arg0->step - 1;
    cur          = &offsets[index];
    arg0->unk290 = (arg0->unk290 - cur->x) & 0xFFF;
    arg0->unk292 = (arg0->unk292 - cur->y) & 0xFFF;
}
