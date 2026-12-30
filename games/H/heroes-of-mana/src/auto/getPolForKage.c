/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov000.h"
#include "ov003.h"

void ObjAZtoAreaAZ(s32 *, s32 *);

void getPolForKage(s32 x, s32 z, Ov003Vec *out, s32 size) {
    s32 i;
    s32 slopeX;
    s32 slopeZ;
    s32 localZ;
    s32 localX;
    Ov003Vec *table;
    s32 cell;

    localX = ((x / 4) & 0xfff) - 0x800;
    localZ = ((z / 4) & 0xfff) - 0x800;
    ObjAZtoAreaAZ(&x, &z);
    cell   = z * 0x28 + x;
    slopeX = gBattle->area->slope[cell].a;
    slopeZ = gBattle->area->slope[cell].b;
    table  = sShadowSlopeTable;
    for (i = 0; i < 4; i++) {
        out->x = size * table->x / 16;
        out->z = size * table->z / 16;
        out->y = -(slopeX * (out->x + localX) + slopeZ * (localZ + out->z)) / 1000;
        table++;
        out++;
    }
}
