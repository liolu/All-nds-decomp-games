#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

extern const Vec3 data_ov021_02202f84;
extern const Vec3 data_ov021_02202f90;
void func_020c1230();

void func_ov021_022015a4(void) {
    Vec3 pos    = {0, 0, 0};
    Vec3 target = data_ov021_02202f84;
    Vec3 up     = data_ov021_02202f90;

    func_020c1230(&pos, &up, &target, 1, 0);
}
