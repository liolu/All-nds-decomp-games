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

void func_0207aa74(Vec *, s32, void *);
s32 func_0207a9f4(Vec *, Sphere *, Vec *);
void func_0208af50(s32, s32, Vec *, Vec *);
void func_02091934(Sphere *);
void func_02091988(Vec *);
void func_020919e8(Vec *);
void func_02091a10(Vec *);
void func_020fec68(Vec *, Vec *);
void func_020feef0(Vec *, Vec *, Vec *);

void func_0208c398(Boss *arg0) {
    Vec start;
    Vec direction;
    Sphere sphere;
    Vec points[2];
    Sphere result;

    sphere.pos    = arg0->unk314;
    sphere.radius = arg0->unk4B4[arg0->step - 1];
    sphere.radius = (s32) (sphere.radius > 0 ? (f32) (sphere.radius << 12) + 0.5f : (f32) (sphere.radius << 12) - 0.5f) / 18;
    func_02091934(&sphere);
    func_02091a10(&sphere.pos);
    sphere.radius = (sphere.radius >= 0 ? sphere.radius + 0x800 : sphere.radius - 0x800) >> 12;
    func_0208af50(arg0->aim.x, arg0->aim.y, &start, &direction);
    func_020feef0(&direction, &start, &direction);
    func_020fec68(&direction, &direction);
    func_0207aa74(&start, 0, &result);
    start = result.pos;
    func_02091a10(&start);
    switch (func_0207a9f4(&start, &sphere, points)) {
        case 1:
            arg0->unk308 = points[0];
            func_020919e8(&arg0->unk308);
            func_02091988(&arg0->unk308);
            break;
        case 2:
            if (points[0].x > points[1].x) {
                arg0->unk308 = points[0];
            } else {
                arg0->unk308 = points[1];
            }
            func_020919e8(&arg0->unk308);
            func_02091988(&arg0->unk308);
            break;
        default:
            arg0->unk308 = arg0->unk314;
            arg0->unk308.x += 0x600;
            break;
    }
}
