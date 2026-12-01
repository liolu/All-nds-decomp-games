#include "m2c.h"
typedef struct {
    s32 x, y, z;
} V3;
typedef struct {
    V3 prev;
    V3 pos;
    s16 ang;
    u8 pad1a[2];
    V3 dir;
    s32 t;
    u8 idx;
    u8 pad2d[3];
    s32 speed;
    s32 f34;
} Obj;
typedef struct {
    V3 *pts;
    u8 pad[0x14 - 4];
} Seg;
typedef struct {
    s32 f0;
    Seg *segs;
} Path;
extern Path data_02086fd4;
u16 func_02011cb0(u8, s32);
s64 func_020124b0(u8, u16, s32);
s64 func_02011d34(u8, u16, s32);
void func_02039d40(V3 *, V3 *, s64);
void func_0204b8f0(V3 *, V3 *, V3 *);
s32 func_0204ba18(V3 *);
s32 func_0204b754(s32, s32);
s32 func_02012dd8(u8);
void func_0204ba78(V3 *, V3 *);
s32 func_0204be20(s32, s32);
void func_0204b924(V3 *, V3 *, V3 *);
void func_02012e00(Obj *o) {
    V3 q0, q1, q2, q3;
    V3 p0, p1, p2, p3;
    V3 s;
    s32 t;
    u8 idx;
    u16 k;
    s64 w0, w1, w2, w3;
    idx = o->idx;
    t   = o->t;
    k   = func_02011cb0(idx, t);
    p0  = data_02086fd4.segs[idx].pts[k - 3];
    p1  = data_02086fd4.segs[idx].pts[k - 2];
    p2  = data_02086fd4.segs[idx].pts[k - 1];
    p3  = data_02086fd4.segs[idx].pts[k];
    w0  = func_020124b0(idx, k - 3, t);
    w1  = func_020124b0(idx, k - 2, t);
    w2  = func_020124b0(idx, k - 1, t);
    w3  = func_020124b0(idx, k, t);
    func_02039d40(&p0, &p0, w0);
    func_02039d40(&p1, &p1, w1);
    func_02039d40(&p2, &p2, w2);
    func_02039d40(&p3, &p3, w3);
    func_0204b8f0(&p0, &p1, &s);
    func_0204b8f0(&s, &p2, &s);
    func_0204b8f0(&s, &p3, &s);
    t += func_0204b754(o->speed, func_0204ba18(&s));
    if (t >= func_02012dd8(o->idx)) {
        t = func_02012dd8(o->idx) - 1;
    }
    k  = func_02011cb0(idx, t);
    q0 = data_02086fd4.segs[idx].pts[k - 3];
    q1 = data_02086fd4.segs[idx].pts[k - 2];
    q2 = data_02086fd4.segs[idx].pts[k - 1];
    q3 = data_02086fd4.segs[idx].pts[k];
    w0 = func_02011d34(idx, k - 3, t);
    w1 = func_02011d34(idx, k - 2, t);
    w2 = func_02011d34(idx, k - 1, t);
    w3 = func_02011d34(idx, k, t);
    func_02039d40(&q0, &q0, w0);
    func_02039d40(&q1, &q1, w1);
    func_02039d40(&q2, &q2, w2);
    func_02039d40(&q3, &q3, w3);
    func_0204b8f0(&q0, &q1, &o->pos);
    func_0204b8f0(&o->pos, &q2, &o->pos);
    func_0204b8f0(&o->pos, &q3, &o->pos);
    func_0204ba78(&s, &o->dir);
    o->ang = func_0204be20(s.x, s.z) >> 8;
    o->t   = t;
    func_0204b924(&o->pos, &o->prev, &q0);
    o->f34  = func_0204ba18(&q0);
    o->prev = o->pos;
}
