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

s32 func_020097c4(void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
s32 func_ov040_02200e70(Obj *, Vec3 *, s32, s32);
s32 func_ov040_02201064(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
extern u8 data_020fdd5a[];
extern const Corners data_ov040_022019ac;

s32 func_ov040_02200ad4(Obj *arg0, Vec3 *out) {
    s16 ret         = 0;
    Corners corners = data_ov040_022019ac;
    Vec3 quad[6];
    Vec3 dir;
    Vec3 hit;
    s16 i;
    s32 k;

    if (func_020097c4(data_020fdd5a) != 0) {
        s16 x = func_02009908(data_020fdd5a);
        s16 y = func_02009948(data_020fdd5a);

        func_ov040_02200e70(arg0, &dir, x, y);
        for (i = 0; i < 6; i++) {
            quad[i].x = 15.0f * corners.v[i].x;
            quad[i].y = 15.0f * corners.v[i].y;
            quad[i].z = corners.v[i].z;
        }
        k = arg0->index * 3;
        for (i = 0; i < 6; i++) {
            f32 *p = &arg0->offsets[k];

            quad[i].z += (s32) (p[2] > 0.0f ? 0.5f + 4096.0f * p[2] : 4096.0f * p[2] - 0.5f);
        }
        if (func_ov040_02201064(arg0, &arg0->eye, &dir, quad, &hit) != 0) {
            out->x = hit.x;
            ret    = 1;
            out->y = hit.y;
        }
    }
    return ret;
}
