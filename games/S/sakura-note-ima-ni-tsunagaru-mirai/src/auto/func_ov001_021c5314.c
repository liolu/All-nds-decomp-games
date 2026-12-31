/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct { s32 x, y, z; } Vec3;
typedef struct { s32 w, h; } Size2;
typedef struct { s32 x, y; Size2 size; } Box;
typedef struct { s32 unk_00; u32 flags; Box box[3]; } Coll;

s32 func_ov001_021c5294(void *, Vec3 *, Size2 *, Vec3 *, Size2 *);

s32 func_ov001_021c5314(void *self, s32 typeA, Vec3 *srcA, Coll *collA, s32 typeB, Vec3 *srcB, Coll *collB) {
    Vec3 posA;
    Vec3 posB;
    Size2 sizeA;
    Size2 sizeB;

    posA.x = srcA->x;
    posA.y = srcA->y;
    posA.z = srcA->z;
    posB.x = srcB->x;
    posB.y = srcB->y;
    posB.z = srcB->z;
    switch (typeA) {
    case 1:
        if (!(collA->flags & 2)) return 0;
        sizeA.w = collA->box[1].size.w;
        sizeA.h = collA->box[1].size.h;
        posA.x += collA->box[1].x;
        posA.y += collA->box[1].y;
        break;
    case 2:
        if (!(collA->flags & 4)) return 0;
        sizeA.w = collA->box[2].size.w;
        sizeA.h = collA->box[2].size.h;
        posA.x += collA->box[2].x;
        posA.y += collA->box[2].y;
        break;
    default:
    case 0:
        if (!(collA->flags & 1)) return 0;
        sizeA.w = collA->box[0].size.w;
        sizeA.h = collA->box[0].size.h;
        posA.x += collA->box[0].x;
        posA.y += collA->box[0].y;
        break;
    }
    switch (typeB) {
    case 1:
        if (!(collB->flags & 2)) return 0;
        sizeB.w = collB->box[1].size.w;
        sizeB.h = collB->box[1].size.h;
        posB.x += collB->box[1].x;
        posB.y += collB->box[1].y;
        break;
    case 2:
        if (!(collB->flags & 4)) return 0;
        sizeB.w = collB->box[2].size.w;
        sizeB.h = collB->box[2].size.h;
        posB.x += collB->box[2].x;
        posB.y += collB->box[2].y;
        break;
    default:
    case 0:
        if (!(collB->flags & 1)) return 0;
        sizeB.w = collB->box[0].size.w;
        sizeB.h = collB->box[0].size.h;
        posB.x += collB->box[0].x;
        posB.y += collB->box[0].y;
        break;
    }
    return func_ov001_021c5294(self, &posA, &sizeA, &posB, &sizeB);
}
