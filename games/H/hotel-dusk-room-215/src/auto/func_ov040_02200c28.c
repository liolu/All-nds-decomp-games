#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_000[0x2B0];
    Vec3 eye;
    Vec3 target;
    Vec3 up;
    Vec3 side;
    u8 unk_2E0[0x168];
    s16 index;
    f32 offsets[1];
} Obj;

typedef struct {
    Vec3 v[6];
} Corners;

s32 func_020097dc(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
s32 func_ov040_02200df0(Obj *, Vec3 *, s32, s32);
s32 func_ov040_02200fe4(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
extern u8 data_020fd85a[];
extern const Corners data_ov040_02201974;

s32 func_ov040_02200c28(Obj *arg0, Vec3 *out) {
    s16 ret         = 0;
    Corners corners = data_ov040_02201974;
    Vec3 quad[6];
    Vec3 dir;
    Vec3 hit;
    s16 i;
    s32 k;

    if (func_020097dc(data_020fd85a) != 0) {
        s16 x = func_02009920(data_020fd85a);
        s16 y = func_02009960(data_020fd85a);

        func_ov040_02200df0(arg0, &dir, x, y);
        for (i = 0; i < 6; i++) {
            quad[i].x = corners.v[i].x;
            quad[i].y = 15.0f * corners.v[i].y;
            quad[i].z = 15.0f * corners.v[i].z;
        }
        k = arg0->index * 3;
        for (i = 0; i < 6; i++) {
            f32 *p = &arg0->offsets[k];

            quad[i].x += (s32) (p[0] > 0.0f ? 0.5f + 4096.0f * p[0] : 4096.0f * p[0] - 0.5f);
        }
        if (func_ov040_02200fe4(arg0, &arg0->eye, &dir, quad, &hit) != 0) {
            out->z = hit.z;
            ret    = 1;
            out->y = hit.y;
        }
    }
    return ret;
}
