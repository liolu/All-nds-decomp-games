#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    f32 unk_18;
    u8 unk_1C;
} Entry;

typedef struct {
    u8 pad_000[0x2C0];
    Vec3 unk_2C0;
    Vec3 unk_2CC;
    Vec3 unk_2D8;
    Vec3 unk_2E4;
    Vec3 unk_2F0;
    u8 pad_2FC[0xC];
    Vec3 unk_308[6];
    u8 pad_350[0x120];
    Entry entries[0x14];
    Entry unk_6F0[0x14];
    u8 pad_970[0xC9C - 0x970];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

s32 func_01ff86e4(Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, s32);

typedef struct {
    Vec3 v[6];
} Quad;

extern const Quad data_ov002_02204f44;

s32 func_ov002_02204170(Obj *self, Vec3 *origin, Vec3 *dir, Vec3 *out, Entry entry) {
    Quad q = data_ov002_02204f44;
    Vec3 hit;
    int i;

    for (i = 0; i < 6; i++) {
        q.v[i].x += entry.x;
        q.v[i].y += entry.y;
        q.v[i].z += entry.z;
    }
    for (i = 0; i < 2; i++) {
        if (func_01ff86e4(&q.v[i * 3], &q.v[i * 3 + 1], &q.v[i * 3 + 2], origin, dir, &hit, 0)) {
            out->x = hit.x;
            out->y = hit.y;
            out->z = hit.z;
            return 1;
        }
    }
    return 0;
}
