#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

extern const Vec3 data_ov021_021ffa3c;
extern const Vec3 data_ov021_021ffa48;
void func_020bf18c();

void func_ov021_021fe05c(void) {
    Vec3 pos    = {0, 0, 0};
    Vec3 target = data_ov021_021ffa3c;
    Vec3 up     = data_ov021_021ffa48;

    func_020bf18c(&pos, &up, &target, 1, 0);
}
