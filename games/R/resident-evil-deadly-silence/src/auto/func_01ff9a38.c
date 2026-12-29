/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 x0;
    s32 z0;
    s32 x1;
    s32 z1;
} Line;

static inline void Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_020feef0(const Vec3 *a, const Vec3 *b, Vec3 *ab);
void func_020fec68(const Vec3 *src, Vec3 *dst);

/* Unit direction of a line on the floor. */
void func_01ff9a38(Line *line, Vec3 *out) {
    Vec3 a;
    Vec3 b;

    Set(&a, line->x0, 0, line->z0);
    Set(&b, line->x1, 0, line->z1);
    func_020feef0(&b, &a, &a);
    func_020fec68(&a, &a);
    *out = a;
}
