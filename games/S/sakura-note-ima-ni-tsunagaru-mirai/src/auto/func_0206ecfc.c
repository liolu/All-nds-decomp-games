/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 a, b, c, d, e, f, g, h; } Vals;
typedef struct { s32 pad; Vals v; } Obj;

void func_0206ecfc(Obj *o, Vals v) {
    o->v.a = v.a;
    o->v.b = v.b;
    o->v.c = v.c;
    o->v.d = v.d;
    o->v.e = v.e;
    o->v.f = v.f;
    o->v.g = v.g;
    o->v.h = v.h;
}
