/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_0211f9c4[];
extern u16 data_0211fa00[];
extern s16 *data_0212e734[];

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
    u16 id;
    s16 life;
    u8 unk_04[0x12];
    s8 unk16;
} Info;

typedef struct {
    s32 v[2];
} Scripts;

typedef struct {
    u8 unk_00[0xFD4];
    u8 unkFD4;
    u8 unkFD5;
    u8 unkFD6;
    u8 unkFD7;
} Area;

extern Vec data_0211f9a8;
extern Scripts data_0212e6d4;
extern Point *data_0212e758[];
extern Area data_02143cc0;

s32 func_02070364(s32, Step *);
s32 func_02070f28(u8);
s32 func_02087e28(void);
Info *func_02088668(void);
void func_0208af20(Boss *);
void func_0208c640(Boss *);
void func_0208c820(Boss *, s32);
void func_0208d114(Boss *);
void func_0208d2a0(Boss *);
void func_02090234(u8, s32);
void func_02090288(u8, s32, s32);
u8 func_0209052c(s32, s32);
void func_020a0518(Boss *, u16, s32, s32);
void func_020fdcdc(Mtx33 *);

void func_0208d3e8(Boss *arg0) {
    Info *info;
    Scripts scripts;

    func_0208c820(arg0, 0);
    info         = func_02088668();
    arg0->id     = info->id;
    arg0->life   = info->life;
    arg0->unk17C = info->unk16;
    arg0->pos.x = arg0->pos.y = arg0->pos.z = 0;
    arg0->unk42 = arg0->unk44 = arg0->unk46 = 0;
    arg0->unkA                              = 1;
    arg0->unkC1                             = 1;
    arg0->unkB                              = 1;
    if (arg0->id == 1 || arg0->id == 3) {
        arg0->unk4C4 = 1;
    } else {
        arg0->unk4C4 = 0;
    }
    if (func_02087e28() != 0) {
        arg0->life = func_02070f28(arg0->id);
        func_0208d114(arg0);
    }
    func_020fdcdc(&arg0->unkC8);
    func_020a0518(arg0, data_0211f9c4[arg0->id], data_0211fa00[arg0->id] & 0xFF, 0);
    arg0->unk289 = 0;
    arg0->unk286 = 0;
    arg0->unk287 = 4;
    arg0->unk288 = 2;
    arg0->unk17A = 0;
    arg0->unk178 = 0;
    arg0->unk29C = 0;
    arg0->unk28C = arg0->unk28E = 0;
    arg0->unk314                = data_0211f9a8;
    arg0->unk2A6                = func_0209052c(9, 16);
    func_02090288(arg0->unk2A6, 0x80FFFFFF, 0xFFFFFF);
    func_02090234(arg0->unk2A6, 2);
    func_0208af20(arg0);
    func_0208d2a0(arg0);
    func_0208c640(arg0);
    arg0->unk4B4         = data_0212e734[arg0->id];
    arg0->unk4B8         = data_0212e758[arg0->id];
    data_02143cc0.unkFD4 = 0;
    data_02143cc0.unkFD5 = 0;
    data_02143cc0.unkFD6 = 0;
    data_02143cc0.unkFD7 = 0;
    arg0->unk90          = 1;
    arg0->state          = 0;
    arg0->step           = 3;
    arg0->phase          = 0;
    if (arg0->unk17C != 0) {
        scripts      = data_0212e6d4;
        arg0->unk17D = 0xFF;
        arg0->unk17F = 0xFF;
        arg0->steps  = arg0->stepData;
        if (func_02070364(scripts.v[arg0->unk4C4], arg0->stepData) == 0) {
            arg0->unk17C = 2;
        }
    }
}
