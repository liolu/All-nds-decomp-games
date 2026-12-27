#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s8 unk_000[0x2AC];
    Vec3 eye;
    Vec3 target;
    Vec3 up;
    Vec3 side;
    s8 unk_2DC[0x43E - 0x2DC];
    s16 step;
    s8 unk_440[4];
    s16 cur;
    s8 unk_446[2];
    f32 pos[78];
    f32 size[78];
    s8 unk_6B8[0x10];
    f32 limit;
    s8 unk_6CC[4];
    f32 speed[26];
    s16 unk_738;
    s16 frameA[6];
    s16 frameB[6];
    s16 frameC[6];
    s16 frameD[6];
    s16 frameE[6];
} Obj;

f64 func_020d5a54(f64);

s32 func_ov030_021ff778(Obj *arg0, int arg1) {
    int i;

    for (i = 0; i < 26; i++) {
        f32 dx;
        f32 dy;
        f32 dz;

        if (i == arg1) {
            continue;
        }
        dx = (f32) func_020d5a54((f64) (arg0->pos[i * 3] - arg0->pos[arg1 * 3]));
        dy = (f32) func_020d5a54((f64) (arg0->pos[i * 3 + 1] - arg0->pos[arg1 * 3 + 1]));
        dz = (f32) func_020d5a54((f64) (arg0->pos[i * 3 + 2] - arg0->pos[arg1 * 3 + 2]));
        if (dx * dx < 0.1f && dz * dz < 0.1f && dy > 0.0f) {
            return 1;
        }
        if (dx * dx < 0.1f && dz * dz < 2.5600002f) {
            return 1;
        }
    }
    return 0;
}
