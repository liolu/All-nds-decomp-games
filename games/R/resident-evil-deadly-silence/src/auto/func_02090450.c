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
    s8 data[0x2f0];
} TrailTable;

extern TrailTable data_02137b88;

static inline s32 GetSize(s32 count) {
    return (count + 1) * sizeof(Point) + 4;
}

void func_02090450(int id) {
    s32 size;
    int next;
    s32 offset;
    int index;
    s32 i;

    if (id != 0 && (u32) id <= 6) {
        index  = id - 1;
        offset = data_02137b88.slots[index] - 1;
        next   = offset + GetSize(((Trail *) &data_02137b88.data[offset])->count & 0xf);
        if (next < 0x2f0) {
            size = next - offset;
            for (i = 0; i < next - offset; i++) {
                data_02137b88.data[offset + i] = data_02137b88.data[next + i];
            }
            for (i = 0; i < 6; i++) {
                s32 slot = data_02137b88.slots[i];

                if (slot > offset) {
                    data_02137b88.slots[i] = slot - size;
                }
            }
        }
        data_02137b88.slots[index] = 0;
    }
}
