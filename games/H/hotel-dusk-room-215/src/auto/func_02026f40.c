#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_02097350();
void func_020bf18c(Vec3 *, Vec3 *, Vec3 *, s32, s32);
extern Vec3 data_020df568;
extern Vec3 data_020df574;
extern u8 data_021046b8[];

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    s32 *p = (s32 *) v;
    p[0]   = x;
    p[1]   = y;
    p[2]   = z;
}

void func_02026f40(void) {
    Vec3 pos;
    Vec3 up = data_020df568;
    Vec3 at = data_020df574;

    Vec3_Set(&pos, 0, 0, 0);
    func_020bf18c(&pos, &at, &up, 1, 0);
    if (func_02097350(data_021046b8) != 0) {
        at.y = -at.y;
    }
    func_020bf18c(&pos, &at, &up, 1, 0);
}
