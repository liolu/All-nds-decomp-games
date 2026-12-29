/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 type;
    Vec3 *points;
} Shape;

void func_020fef24(Vec3 *, Vec3 *, Vec3 *);

void __clear(void *, u32);

s32 func_0207abc0(Shape *shape, Vec3 *out, s32 flag) {
    Vec3 sum;
    s32 found;
    s32 i;

    __clear(&sum, sizeof(sum));
    found = 1;
    switch (shape->type) {
        case 1:
            *out = shape->points[0];
            break;
        case 5:
            for (i = 0; i < 3; i++) {
                func_020fef24(&sum, &shape->points[i], &sum);
            }
            sum.x /= 3;
            sum.y /= 3;
            sum.z /= 3;
            *out = sum;
            break;
        case 6:
            for (i = 0; i < 4; i++) {
                func_020fef24(&sum, &shape->points[i], &sum);
            }
            sum.x >>= 2;
            sum.y >>= 2;
            sum.z >>= 2;
            *out = sum;
            break;
        case 4:
            *out = shape->points[0];
            break;
        case 7:
            *out = shape->points[0];
            if (flag != 0) {
                out->x -= shape->points[1].x;
            }
            break;
        case 8:
            *out = shape->points[0];
            if (flag != 0) {
                out->x -= shape->points[1].x;
            }
            break;
        default:
            found = 0;
            break;
    }
    return found;
}
