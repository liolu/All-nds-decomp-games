/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u32 pad0_0 : 6;
    u32 shown : 1;
    u32 on : 1;
    u32 pad0_8 : 24;
    u32 pad4_0 : 20;
    u32 f4_20 : 1;
    u32 pad4_21 : 11;
    u32 pad8_0 : 29;
    u32 fly : 1;
    u32 pad8_30 : 2;
    u8 padC[0x40 - 0xc];
    s32 x;
    s32 z;
    s32 y;
    s32 h;
    u8 pad50[0xb4 - 0x50];
    s32 tex;
} Obj;

typedef struct {
    u8 pad0[0x30c];
    u8 mtx[0x49c - 0x30c];
    s32 dist;
} Game;

void MTX_MultVec43(Vec *v, void *m, Vec *out);
void ReleaseTexBefore(s32 tex);
s32 checkCanSeeUnitByUser(Obj *o);
extern Game *data_ov000_02051548;

void SetObjsOnOff(Obj *o) {
    Vec out;
    Vec v;
    s32 fly;

    v.x = o->x;
    v.y = o->z + o->h;
    v.z = o->y;
    v.x = v.x / 40;
    v.y = v.y / 40;
    v.z = v.z / 40;
    MTX_MultVec43(&v, data_ov000_02051548->mtx, &out);
    fly = o->fly;
    if ((fly && (-out.z * 1000) / (out.x < 0 ? -out.x : out.x) < (data_ov000_02051548->dist * 2) / 4) ||
        (!fly && (-out.z * 1000) / (out.x < 0 ? -out.x : out.x) < (data_ov000_02051548->dist * 2) / 3) ||
        (-out.z * 1000) / (out.y < 0 ? -out.y : out.y) < (data_ov000_02051548->dist * 2) / 3) {
        o->shown = 0;
        ReleaseTexBefore(o->tex);
        o->tex = -1;
    } else if (checkCanSeeUnitByUser(o) == 1 && !o->shown) {
        o->shown = 1;
        o->on    = 1;
        o->f4_20 = 0;
    }
}
