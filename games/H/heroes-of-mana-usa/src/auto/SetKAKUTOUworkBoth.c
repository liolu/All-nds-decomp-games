/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 lo : 5;
    u32 f5 : 9;
    u32 idx : 6;
    u32 hi : 12;
    u32 id : 9;
    u32 rest : 23;
    s16 x;
    s16 y;
    s16 z;
} Obj;

typedef struct {
    u32 w0;
    u32 w4;
    u32 pad0 : 7;
    u32 cnt : 4;
    u32 pad1 : 21;
    u32 w0c;
    u32 w10;
} Ent;

typedef struct {
    u32 pad0[2];
    Ent *tbl;
} Gl;

typedef struct {
    u32 pad0 : 8;
    u32 dir : 3;
    u32 pad1 : 21;
    u8 rest[0x10C];
} Row;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

extern Gl *data_0203673c;
extern Row data_ov003_020b0cf0[];
extern s32 data_ov003_020ab624[];
extern s32 data_ov003_020ab604[];
void *OS_AllocFromHeap(s32, s32, s32);
u16 FX_Atan2Idx(s32, s32);
void SetFlyArmAOM(void *, Obj *, s32);
void SetOneFlyArmWork(Vec *, u16, s32, s32, s32, s32, void *);

void SetKAKUTOUworkBoth(Obj *o) {
    Vec v;
    s32 heap;
    s32 cnt;
    s32 j;
    s32 i;
    s32 ex;
    s32 ez;
    s32 dir;
    s32 k;
    u16 ang;
    void *buf;

    i   = 1;
    cnt = data_0203673c->tbl[o->id].cnt;
    if (cnt != 0) {
        cnt--;
    }
    do {
        j    = 0;
        dir  = data_ov003_020b0cf0[o->idx].dir & 7;
        k    = 0;
        heap = -1;
        do {
            v.x = o->x << 4;
            v.y = o->y << 4;
            v.z = o->z << 4;
            v.x = i * data_ov003_020ab624[dir] + v.x;
            ex  = v.x + data_ov003_020ab624[dir];
            v.z = i * data_ov003_020ab604[dir] + v.z;
            ez  = v.z + data_ov003_020ab604[dir];
            buf = OS_AllocFromHeap(0, heap, 0xC);
            ang = (u16) (FX_Atan2Idx(-(ex - v.x) >> 12, (ez - v.z) >> 12) + 0x8000);
            ang = (u16) (((u32) ang * 0x4B0) >> 16);
            SetFlyArmAOM(buf, o, o->id);
            SetOneFlyArmWork(&v, ang, 0x12C, 0x400, 1, k + o->f5 + (i - 1) * 10, buf);
            if (cnt == 0) {
                break;
            }
            dir = (dir + 2) & 7;
            k += 0x1E;
            j++;
        } while (j < 4);
        i++;
        if (cnt != 0) {
            cnt--;
        }
    } while (cnt != 0);
}
