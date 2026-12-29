/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[1];
    u8 count;
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} World;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    u16 x;
    u16 z;
} Point;
typedef struct {
    u8 unk_00[4];
    Point p[4];
} Quad;
extern World data_0214bcc0;
/* Returns 1 when the position is inside the quad. */
s32 func_01ff881c(Vec3 *pos, Quad *quad) {
    s32 x;
    s32 z;
    s32 px;
    s32 pz;
    s32 ax;
    s32 az;
    s32 bx;
    s32 bz;
    int x2;
    int z2;

    if (data_0214bcc0.room->count > 1) {
        x  = quad->p[0].x;
        z  = quad->p[0].z;
        px = pos->x - x;
        pz = pos->z - z;
        ax = quad->p[1].x - x;
        az = quad->p[1].z - z;
        bx = quad->p[3].x - x;
        bz = quad->p[3].z - z;
        if (ax * pz > az * px || bx * pz < bz * px) {
            return 0;
        }
        x2 = quad->p[2].x - x;
        z2 = quad->p[2].z - z;
        px -= x2;
        pz -= z2;
        ax -= x2;
        az -= z2;
        bx -= x2;
        bz -= z2;
        if (ax * pz < az * px || bx * pz > bz * px) {
            return 0;
        }
    }
    return 1;
}
