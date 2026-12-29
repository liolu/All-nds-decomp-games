/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s16 x;
    s16 y;
} Point;

void func_020fec68(Vec *, Vec *);
s32 func_020feeac(Vec *, Vec *);
void func_020feef0(Vec *, Vec *, Vec *);

static inline void VecSet(Vec *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

s32 func_0208a3c4(Point *arg0, Point *arg1, Point *arg2, Point *arg3) {
    Vec a;
    Vec b;
    Vec c;

    VecSet(&a, arg0->x << 12, arg0->y << 12, 0);
    VecSet(&b, arg1->x << 12, arg1->y << 12, 0);
    func_020feef0(&b, &a, &a);
    func_020fec68(&a, &a);
    VecSet(&b, arg2->x << 12, arg2->y << 12, 0);
    VecSet(&c, arg3->x << 12, arg3->y << 12, 0);
    func_020feef0(&c, &b, &b);
    func_020fec68(&b, &b);
    return func_020feeac(&a, &b);
}
