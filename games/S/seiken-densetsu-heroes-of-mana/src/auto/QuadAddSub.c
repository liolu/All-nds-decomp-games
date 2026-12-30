/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"

extern s16 sShadowBoxSizeIndex[24]; // for each of 8 vertices: which size gives x, y, z
extern s16 sShadowBoxOffset[24]; // offset added to it

// Send one vertex to the geometry engine (VTX_16: x and y in the first word, z in the second)
static inline void PutVtx16(s16 x, s16 y, s16 z) {
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) x | ((u16) y << 16);
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) z;
}

static inline s16 VtxPos(int i, s32 *size) {
    return sShadowBoxOffset[i] + size[sShadowBoxSizeIndex[i]];
}

void QuadAddSub(int v0, int v1, int v2, int v3, s32 *size) {
    PutVtx16(VtxPos(v0 * 3, size), VtxPos(v0 * 3 + 1, size), VtxPos(v0 * 3 + 2, size));
    PutVtx16(VtxPos(v1 * 3, size), VtxPos(v1 * 3 + 1, size), VtxPos(v1 * 3 + 2, size));
    PutVtx16(VtxPos(v2 * 3, size), VtxPos(v2 * 3 + 1, size), VtxPos(v2 * 3 + 2, size));
    PutVtx16(VtxPos(v3 * 3, size), VtxPos(v3 * 3 + 1, size), VtxPos(v3 * 3 + 2, size));
}
