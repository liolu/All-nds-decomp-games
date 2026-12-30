#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    Vec3 pos;
    Vec3 rot;
    f32 unk_18;
    f32 unk_1C;
    s32 kind;
    f32 width;
    f32 height;
} Entry;

typedef struct {
    Vec3 pos;
    s32 unk_0C;
} Point;

typedef struct {
    u8 pad_000[0x44C];
    Entry entries[0x14];
    Point points[0x14];
} Obj;

s32 func_ov003_021fee10(Obj *self, Entry a, Entry b, f32 dx, f32 dz) {
    f32 x1 = (f32) a.pos.x / 4096.0f + dx;
    f32 z1 = (f32) a.pos.z / 4096.0f + dz;
    f32 w1 = a.width;
    f32 h1 = a.height;
    f32 x2 = (f32) b.pos.x / 4096.0f;
    f32 z2 = (f32) b.pos.z / 4096.0f;
    f32 w2 = b.width;
    f32 h2 = b.height;

    if (x1 < -2.0f || x1 + w1 > 2.0f) {
        return 1;
    }
    if (z1 < -2.5f || z1 + h1 > 2.5f) {
        return 1;
    }
    if (x1 <= x2 - w1 || x1 >= x2 + w2) {
        return 0;
    }
    if (z1 <= z2 - h1 || z1 >= z2 + h2) {
        return 0;
    }
    return 1;
}
