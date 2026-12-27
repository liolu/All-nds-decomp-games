#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 unk_000[0x2B0];
    Vec3 eye;
    Vec3 target;
    Vec3 up;
    Vec3 side;
    u8 unk_2E0[0x168];
    s16 index;
    Vec3f offsets[1];
} Obj;

s32 func_01ff86e4(Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, s32);

s32 func_ov040_02200fe4(Obj *arg0, Vec3 *eye, Vec3 *dir, Vec3 *quad, Vec3 *out) {
    Vec3 tri[6];
    Vec3 end;
    Vec3 hit;
    s16 i;

    for (i = 0; i < 6; i++) {
        tri[i].x = quad[i].x;
        tri[i].y = quad[i].y;
        tri[i].z = quad[i].z;
    }
    end.x = 100.0f * dir->x + eye->x;
    end.y = 100.0f * dir->y + eye->y;
    end.z = 100.0f * dir->z + eye->z;
    for (i = 0; i < 2; i++) {
        if (func_01ff86e4(&tri[i * 3], &tri[i * 3 + 1], &tri[i * 3 + 2], eye, &end, &hit, 0) != 0) {
            out->x = hit.x;
            out->y = hit.y;
            out->z = hit.z;
            return 1;
        }
    }
    return 0;
}
