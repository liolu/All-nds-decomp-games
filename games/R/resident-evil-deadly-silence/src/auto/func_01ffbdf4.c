/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

/* Quarter of the room where the point is. */
u32 func_01ffbdf4(Vec3 *pos, SVec3 *offset, s32 x, s32 z) {
    return (((pos->z + offset->z - z) & 0x80000000) | (((pos->x + offset->x - x) & 0x80000000) >> 1)) >> 30;
}
