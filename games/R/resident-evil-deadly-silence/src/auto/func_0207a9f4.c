/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 a;
    Vec3 b;
} Shape;

typedef struct {
    s32 unk_00[3];
    s32 unkC;
} Obj;

void func_020feef0(Shape *, Obj *, Vec3 *);
s32 func_0207a528(Shape *, s32, Vec3 *);
void func_020fef24(Vec3 *, Obj *, Vec3 *);

s32 func_0207a9f4(Shape *shape, Obj *obj, Vec3 *out) {
    Shape local;
    int i;
    s32 count;

    local.b = shape->b;
    func_020feef0(shape, obj, &local.a);
    count = func_0207a528(&local, obj->unkC, out);
    for (i = 0; i < count; i++) {
        func_020fef24(&out[i], obj, &out[i]);
    }
    return count;
}
