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
    u8 unkA;
    u8 unkB;
    u8 unk_0c[0x24];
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

typedef struct {
    s32 unk0[5];
    Vec pos;
} Bone;

void func_02091448(Boss *, s32, Bone *, s32);
void func_020feef0(Vec *, Vec *, Vec *);

void func_0208b428(Boss *arg0) {
    Bone bone;
    Bone bone2;
    Vec points[4];
    Vec delta;
    f32 scale;
    s32 radius;
    s32 i;
    Sphere *sphere;
    Sphere *sphere2;

    scale = arg0->state == 2 && arg0->step == 9 ? 0.85f : 1.0f;
    if (arg0->unk4C4 != 0) {
        radius = 170.0f * scale;
    } else {
        radius = 130.0f * scale;
    }
    func_02091448(arg0, 7, &bone, 1);
    func_02091448(arg0, 6, &bone2, 1);
    points[0]       = bone.pos;
    points[1]       = arg0->unk49C;
    points[2]       = bone2.pos;
    points[3]       = arg0->unk4A8;
    sphere          = arg0->hits[0].sphere;
    sphere->radius  = radius;
    sphere->pos.x   = (points[0].x + points[2].x) / 2;
    sphere->pos.y   = (points[0].y + points[2].y) / 2;
    sphere->pos.z   = (points[0].z + points[2].z) / 2;
    sphere2         = arg0->hits[1].sphere;
    sphere2->radius = radius;
    sphere2->pos.x  = (sphere->pos.x + points[3].x) / 2;
    sphere2->pos.y  = (sphere->pos.y + points[3].y) / 2;
    sphere2->pos.z  = (sphere->pos.z + points[3].z) / 2;
    arg0->unk4A8    = sphere->pos;
    arg0->unk49C    = points[0];
    func_020feef0(&points[0], &points[1], &delta);
    delta.x /= 3;
    delta.y /= 3;
    delta.z /= 3;
    func_020feef0(&points[0], &delta, &points[1]);
    func_020feef0(&points[1], &delta, &points[2]);
    for (i = 2; i < arg0->hitCount; i++) {
        sphere         = arg0->hits[i].sphere;
        sphere->radius = radius;
        sphere->pos    = points[i - 2];
    }
    sphere         = arg0->hits2[0].sphere;
    sphere->radius = 0x208;
    sphere->pos    = arg0->pos;
    sphere->pos.y -= 0x880;
    func_02091448(arg0, 5, &bone, 1);
    func_02091448(arg0, 6, &bone2, 1);
    if (arg0->unk338 != 0) {
        arg0->hits2[1].unk0 = 0;
    } else {
        arg0->hits2[1].unk0 = 7;
    }
    sphere         = arg0->hits2[1].sphere;
    sphere->radius = 0x140;
    sphere->pos.x  = (bone.pos.x + bone2.pos.x) / 2;
    sphere->pos.y  = (bone.pos.y + bone2.pos.y) / 2;
    sphere->pos.z  = (bone.pos.z + bone2.pos.z) / 2;
    sphere         = arg0->hits2[2].sphere;
    sphere->radius = 0x17C;
    sphere->pos    = arg0->pos;
    sphere->pos.x  = 0x80;
    sphere->pos.y -= 0xA00;
    arg0->hits2[1].unk1 = 7;
}
