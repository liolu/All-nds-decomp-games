/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"

extern s16 sArrowVtxTable[42]; // 14 vertices, x y z

// Send one vertex to the geometry engine (VTX_16: x and y in the first word, z in the second)
static inline void PutVtx16(s16 x, s16 y, s16 z) {
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) x | ((u16) y << 16);
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) z;
}

void QuadArrow(int v0, int v1, int v2, int v3) {
    PutVtx16(sArrowVtxTable[v0 * 3], sArrowVtxTable[v0 * 3 + 1], sArrowVtxTable[v0 * 3 + 2]);
    PutVtx16(sArrowVtxTable[v1 * 3], sArrowVtxTable[v1 * 3 + 1], sArrowVtxTable[v1 * 3 + 2]);
    PutVtx16(sArrowVtxTable[v2 * 3], sArrowVtxTable[v2 * 3 + 1], sArrowVtxTable[v2 * 3 + 2]);
    PutVtx16(sArrowVtxTable[v3 * 3], sArrowVtxTable[v3 * 3 + 1], sArrowVtxTable[v3 * 3 + 2]);
}
