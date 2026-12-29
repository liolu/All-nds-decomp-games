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

extern Vec3 data_027e0054;

/* Out code of a point against a rectangle, in the four top bits. */
u32 func_01ffbd98(SVec3 *offset, s32 right, s32 bottom, s32 left, s32 top) {
    s32 z;
    int x;

    z = data_027e0054.z + offset->z;
    x = data_027e0054.x + offset->x;

    {
        u32 a = (bottom - z) & 0x80000000;
        a |= ((z - top) & 0x80000000) >> 1;
        a |= ((right - x) & 0x80000000) >> 2;
        a |= ((x - left) & 0x80000000) >> 3;
        return a;
    }
}
