#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_02098c64();
void func_020c032c(Vec3 *, Vec3 *, Vec3 *, s32, s32);
extern Vec3 data_020e049c;
extern Vec3 data_020e04a8;
extern u8 data_02104afc[];

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    s32 *p = (s32 *) v;
    p[0]   = x;
    p[1]   = y;
    p[2]   = z;
}

void func_020279b8(void) {
    Vec3 pos;
    Vec3 up = data_020e049c;
    Vec3 at = data_020e04a8;

    Vec3_Set(&pos, 0, 0, 0);
    func_020c032c(&pos, &at, &up, 1, 0);
    if (func_02098c64(data_02104afc) != 0) {
        at.y = -at.y;
    }
    func_020c032c(&pos, &at, &up, 1, 0);
}
