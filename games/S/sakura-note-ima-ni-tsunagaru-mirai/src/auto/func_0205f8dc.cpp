/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Pair { s32 x, y; };
struct CPair { s32 x, y; CPair() {} CPair(s32 a, s32 b) : x(a), y(b) {} CPair(const CPair &o) : x(o.x), y(o.y) {} CPair &operator=(const CPair &o) { x = o.x; y = o.y; return *this; } };
struct Atk { u8 p[0x10]; u16 t; u8 q[2]; Pair pos; };
struct State { s32 flag; Pair a; u16 t; Pair b; u16 u; };
struct Obj { u8 pad[0x530]; State st; };
extern "C" {
u16 func_02059020(void *);
void func_02058838(void *, Pair *);
s32 func_0205f86c(void *, Pair *, s32, Pair *, u16);
}
extern "C" s32 func_0205f8dc(Obj *arg0, Atk *arg1, Obj *arg2) { Obj *o = arg2; if (o == 0) { o = arg0; } State st = o->st; Pair pa = arg1->pos; Pair pb; u16 t = arg1->t; u16 u = func_02059020(o); func_02058838(o, &pb); if (st.flag != 0) { pa = st.a; pb = st.b; t = st.t; u = st.u; } return func_0205f86c(arg0, &pb, u, &pa, t); }
