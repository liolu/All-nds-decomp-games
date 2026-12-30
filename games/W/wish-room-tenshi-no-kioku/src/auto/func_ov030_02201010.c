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

f64 func_020d5d40(f64);

s32 func_ov030_02201010(Obj *arg0) {
    s16 i;
    f32 y;
    s32 ret;
    int k;
    f32 tx;
    f32 ty;
    int yi;
    f32 tz;
    f32 dx;
    f32 dy;
    f32 dz;
    int cur;
    int xi;
    int zi;

    cur = arg0->cur;
    k   = cur;
    ret = 0;
    yi  = (int) k * 3 + 1;
    y   = arg0->pos[yi];
    y += 0.5f;
    for (i = 0; i < 26; i++) {
        if (i == cur) {
            continue;
        }
        xi = cur * 3;
        zi = xi + 2;
        dx = (f32) func_020d5d40((f64) (arg0->pos[i * 3] - arg0->pos[xi]));
        dy = (f32) func_020d5d40((f64) (arg0->pos[i * 3 + 1] - y));
        dz = (f32) func_020d5d40((f64) (arg0->pos[i * 3 + 2] - arg0->pos[zi]));
        tx = ty = tz = 1.0f;
        if (2.0f == arg0->size[xi]) {
            tx += 0.5f;
        }
        if (2.0f == arg0->size[yi]) {
            ty += 0.5f;
        }
        if (2.0f == arg0->size[zi]) {
            tz += 0.5f;
        }
        if (2.0f == arg0->size[i * 3]) {
            tx += 0.5f;
        }
        if (2.0f == arg0->size[i * 3 + 1]) {
            ty += 0.5f;
        }
        if (2.0f == arg0->size[i * 3 + 2]) {
            tz += 0.5f;
        }
        if (3.0f == arg0->size[yi]) {
            ty += 1.0f;
        }
        if (3.0f == arg0->size[i * 3 + 1]) {
            ty += 1.0f;
        }
        tx -= 0.01f;
        ty -= 0.01f;
        tz -= 0.01f;
        if (dx < tx && dy < ty && dz < tz) {
            ret = 1;
            break;
        }
    }
    return ret;
}
