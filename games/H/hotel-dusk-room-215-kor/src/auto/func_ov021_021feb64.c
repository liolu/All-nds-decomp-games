#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

extern const Vec3 data_ov021_02200538;
extern const Vec3 data_ov021_02200544;
void func_020c032c();

void func_ov021_021feb64(void) {
    Vec3 pos    = {0, 0, 0};
    Vec3 target = data_ov021_02200538;
    Vec3 up     = data_ov021_02200544;

    func_020c032c(&pos, &up, &target, 1, 0);
}
