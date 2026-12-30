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

static inline f32 GetDistance(const Entry *entry, const Point *point) {
    s32 px;
    s32 pz;
    s32 x;
    s32 z;

    z  = entry->pos.z;
    x  = entry->pos.x;
    px = point->pos.x;
    pz = point->pos.z;
    return ((f32) x / 4096.0f - (f32) px / 4096.0f) * ((f32) x / 4096.0f - (f32) px / 4096.0f) +
           ((f32) z / 4096.0f - (f32) pz / 4096.0f) * ((f32) z / 4096.0f - (f32) pz / 4096.0f);
}

void func_ov003_021ffafc(Obj *self, s32 index) {
    f32 best;
    f32 dist;
    int found;
    int i;

    {
        s32 z  = self->entries[index].pos.z;
        s32 pz = self->points[0].pos.z;
        s32 x  = self->entries[index].pos.x;
        s32 px = self->points[0].pos.x;

        best = ((f32) x / 4096.0f - (f32) px / 4096.0f) * ((f32) x / 4096.0f - (f32) px / 4096.0f) +
               ((f32) z / 4096.0f - (f32) pz / 4096.0f) * ((f32) z / 4096.0f - (f32) pz / 4096.0f);
    }
    found = 0;
    for (i = 1; i < 0x14; i++) {
        dist = GetDistance(&self->entries[index], &self->points[i]);
        if (best > dist) {
            best  = dist;
            found = i;
        }
    }
    self->entries[index].pos.x       = self->points[found].pos.x;
    self->entries[(int) index].pos.y = self->points[found].pos.y;
    self->entries[index].pos.z       = self->points[found].pos.z;
}
