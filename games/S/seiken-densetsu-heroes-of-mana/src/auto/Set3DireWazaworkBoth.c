/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u32 pad : 5;
    u32 f : 9;
    u32 pad1 : 18;
    u32 g : 9;
    u32 pad2 : 23;
    s16 x;
    s16 y;
    s16 z;
    s16 x2;
    s16 pad3;
    s16 z2;
} O;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} V;
typedef struct {
    u8 pad[8];
    u32 p0 : 7;
    u32 m : 4;
    u32 p1 : 21;
    u8 pad2[8];
} Rec;
typedef struct {
    u8 pad[8];
    Rec *tab;
} T;
extern T *data_02038538;
void *func_0200f948(s32, s32, s32);
s32 func_020092c8(s32, s32);
s32 func_02008fd4(s32);
void func_02010e68(void *, void *, s32);
void SetFlyArmAOM(void *, O *, s32);
void SetOneFlyArmWork(V *, u16, s32, s32, s32, s32, void *);

void Set3DireWazaworkBoth(O *o) {
    s32 dx;
    s32 dz;
    s32 mx;
    V v;
    void *obj;
    u16 ang;
    void *obj2;
    s32 mz;
    s32 t1;
    s32 d2;
    s32 t2;
    s32 m;
    s32 d;

    obj = func_0200f948(0, -1, 0xC);
    v.x = o->x * 0x10;
    v.y = o->y * 0x10;
    v.z = o->z * 0x10;
    SetFlyArmAOM(obj, o, o->g);
    dx  = o->x2 - o->x;
    dz  = o->z2 - o->z;
    m   = data_02038538->tab[o->g].m;
    mz  = dz * m;
    mx  = dx * m;
    d   = func_02008fd4(((mx * mx) >> 4) + ((mz * mz) >> 4)) / 0x400;
    ang = (u32) ((u16) (func_020092c8((0 - mx) >> 8, mz >> 8) + 0x8000) * 0x4B0) >> 0x10;
    SetOneFlyArmWork(&v, ang, 0x12C, 0x400, d, o->f, obj);
    if (data_02038538->tab[o->g].m > 1) {
        t2   = mx - dx;
        t1   = mz - dz;
        t2   = (t2 * 0x8D) / 100;
        t1   = (t1 * 0x8D) / 100;
        d2   = func_02008fd4(((t2 * t2) >> 4) + ((t1 * t1) >> 4)) / 0x400;
        obj2 = func_0200f948(0, -1, 0xC);
        func_02010e68(obj, obj2, 0xC);
        ang += 0x1800;
        SetOneFlyArmWork(&v, ang, 0x12C, 0x400, d2, o->f, obj2);
        obj2 = func_0200f948(0, -1, 0xC);
        func_02010e68(obj, obj2, 0xC);
        SetOneFlyArmWork(&v, ang - 0x3000, 0x12C, 0x400, d2, o->f, obj2);
    }
}
