#include "m2c.h"

void WorldMap_WrapMapPosition(s32 *posX, s32 *posZ) {
    s32 z;
    s32 x;
    s32 z2;
    s32 x2;

    x = *posX;
    if (x > 0x40000) {
        *posX = x - 0x80000;
    }
    x2 = *posX;
    if (x2 < -0x40000) {
        *posX = x2 + 0x80000;
    }
    z = *posZ;
    if (z > 0x40000) {
        *posZ = z - 0x80000;
    }
    z2 = *posZ;
    if (z2 < -0x40000) {
        *posZ = z2 + 0x80000;
    }
}
