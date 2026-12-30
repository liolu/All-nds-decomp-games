#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_02098d00();
void func_020c1230(Vec3 *, Vec3 *, Vec3 *, s32, s32);
extern Vec3 data_020e2284;
extern Vec3 data_020e2290;
extern u8 data_02107b98[];

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    s32 *p = (s32 *) v;
    p[0]   = x;
    p[1]   = y;
    p[2]   = z;
}

void func_02027fdc(void) {
    Vec3 pos;
    Vec3 up = data_020e2284;
    Vec3 at = data_020e2290;

    Vec3_Set(&pos, 0, 0, 0);
    func_020c1230(&pos, &at, &up, 1, 0);
    if (func_02098d00(data_02107b98) != 0) {
        at.y = -at.y;
    }
    func_020c1230(&pos, &at, &up, 1, 0);
}
