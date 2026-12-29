/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s16 data_0213b0f4[];
extern u8 data_0213ad64[];
extern s32 data_027e0020;
extern s8 data_0213ad54[];

typedef struct {
    u8 unk_00[0x50];
    u16 *areas;
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} Work;

u32 Sqrt(u32);
u8 func_02073f14(u8, u8);
extern Work data_0214bcc0;
extern s32 data_027e0018;

static inline u32 Dist(s32 dx, s32 dz) {
    return Sqrt(dx * dx + dz * dz);
}

/* Depth first search of the shortest way through the areas of the room. */
s32 func_0207436c(s32 from, u8 target, s32 x, s32 z) {
    s8 depth;
    s16 *points;
    u32 total;
    u32 best;
    u16 mask;
    u8 *path;
    s8 i;
    s8 count;

    points = data_0213b0f4;
    total  = 0;
    depth  = 0;
    best   = 0xFFFFFFFF;
    count  = data_0214bcc0.room->areas[0];
    do {
        mask = data_0214bcc0.room->areas[(data_0213ad64[depth] + 1) * 6];
        path = &data_0213ad64[depth];
        if (mask & (1 << target)) {
            path[1] = target;
            func_02073f14(path[0], target);
            total += Dist(points[depth * 2] - data_027e0018, (points + depth * 2)[1] - data_027e0020);
            total += Dist(data_027e0018 - x, data_027e0020 - z);
            if (total < best) {
                best = total;
                i    = depth + 1;
                do {
                    data_0213ad54[i] = data_0213ad64[i];
                    i--;
                } while (i != 0);
            }
            if (depth != 0) {
                total -= Dist(data_027e0018 - x, data_027e0020 - z);
                total -= Dist(points[depth * 2] - data_027e0018, (points + depth * 2)[1] - data_027e0020);
                total -=
                    Dist(points[(depth - 1) * 2] - points[depth * 2], (points + (depth - 1) * 2)[1] - (points + depth * 2)[1]);
            }
            depth--;
            continue;
        }
        if (mask & ((1 << path[1]) - 1)) {
            depth++;
            path = &data_0213ad64[depth];
            do {
                (*path)--;
            } while (!(mask & (1 << *path)));
            for (i = depth - 2; i >= 0; i--) {
                if (data_0213ad64[depth] == data_0213ad64[i]) {
                    goto pop;
                }
            }
            func_02073f14(data_0213ad64[depth], path[-1]);
            total += Dist(points[(depth - 1) * 2] - data_027e0018, (points + (depth - 1) * 2)[1] - data_027e0020);
            if (total >= best) {
                total -= Dist(points[(depth - 1) * 2] - data_027e0018, (points + (depth - 1) * 2)[1] - data_027e0020);
            } else {
                points[depth * 2]       = data_027e0018;
                (points + depth * 2)[1] = data_027e0020;
                path[1]                 = count;
                continue;
            }
        } else if (depth != 0) {
            total -=
                Dist(points[(depth - 1) * 2] - points[depth * 2], (points + (depth - 1) * 2)[1] - (points + depth * 2)[1]);
        }
    pop:
        depth--;
    } while (depth >= 0);
    if (best + 1 != 0) {
        return data_0213ad54[1];
    }
    return -1;
}
