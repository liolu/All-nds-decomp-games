/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 a;
    Vec3 b;
    u8 alpha;
    u16 color;
} Point;

typedef struct {
    u8 kind;
    u8 flags;
    u8 type;
    u8 count;
    Point points[1];
} Trail;

typedef struct {
    s32 scale;
    s16 slots[6];
    u8 data[0x2f0];
} TrailTable;

extern TrailTable data_02137b88;

static inline s32 GetSize(s32 count) {
    return (count + 1) * sizeof(Point) + 4;
}

u8 func_0209052c(s32 count, s32 type) {
    s32 slot;
    s32 last;
    s32 offset;
    s32 i;
    Trail *trail;

    if (type != 0x10 && count != 1) {
        return 0;
    }
    last   = -1;
    offset = 0;
    slot   = -1;
    for (i = 0; i < 6; i++) {
        if (slot == -1 && data_02137b88.slots[i] == 0) {
            slot = i;
        }
        if (last < data_02137b88.slots[i] - 1) {
            last = data_02137b88.slots[i] - 1;
        }
    }
    if (slot == -1) {
        return 0;
    }
    if (last != -1) {
        offset = last + GetSize(((Trail *) &data_02137b88.data[last])->count & 0xf);
    }
    if (offset + GetSize(count) > 0x2f0) {
        return 0;
    }
    data_02137b88.slots[slot] = offset + 1;
    trail                     = (Trail *) &data_02137b88.data[offset];
    trail->kind               = 2;
    trail->flags              = 0;
    trail->type               = type;
    trail->count              = count | (count << 4);
    for (i = 0; i <= count; i++) {
        trail->points[i].a.x = trail->points[i].a.y = trail->points[i].a.z = 0;
        trail->points[i].b.x = trail->points[i].b.y = trail->points[i].b.z = 0;
    }
    return slot + 1;
}
