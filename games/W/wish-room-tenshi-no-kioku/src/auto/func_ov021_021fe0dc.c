#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

extern const Vec3 data_ov021_021ffabc;
extern const Vec3 data_ov021_021ffac8;
void func_020bf478();

void func_ov021_021fe0dc(void) {
    Vec3 pos    = {0, 0, 0};
    Vec3 target = data_ov021_021ffabc;
    Vec3 up     = data_ov021_021ffac8;

    func_020bf478(&pos, &up, &target, 1, 0);
}
