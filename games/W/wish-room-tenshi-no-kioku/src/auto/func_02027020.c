#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_02097358();
void func_020bf478(Vec3 *, Vec3 *, Vec3 *, s32, s32);
extern Vec3 data_020df904;
extern Vec3 data_020df910;
extern u8 data_02104738[];

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    s32 *p = (s32 *) v;
    p[0]   = x;
    p[1]   = y;
    p[2]   = z;
}

void func_02027020(void) {
    Vec3 pos;
    Vec3 up = data_020df904;
    Vec3 at = data_020df910;

    Vec3_Set(&pos, 0, 0, 0);
    func_020bf478(&pos, &at, &up, 1, 0);
    if (func_02097358(data_02104738) != 0) {
        at.y = -at.y;
    }
    func_020bf478(&pos, &at, &up, 1, 0);
}
