/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern s16 data_ov003_020a9b84[24]; // for each of 8 vertices: which size gives x, y, z
extern s16 data_ov003_020a9bb4[24]; // offset added to it

// Send one vertex to the geometry engine (VTX_16: x and y in the first word, z in the second)
static inline void PutVtx16(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u16) x | ((u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u16) z;
}

static inline s16 VtxPos(int i, s32 *size) {
    return data_ov003_020a9bb4[i] + size[data_ov003_020a9b84[i]];
}

void QuadAddSub(int a, int b, int c, int d, s32 *size) {
    PutVtx16(VtxPos(a * 3, size), VtxPos(a * 3 + 1, size), VtxPos(a * 3 + 2, size));
    PutVtx16(VtxPos(b * 3, size), VtxPos(b * 3 + 1, size), VtxPos(b * 3 + 2, size));
    PutVtx16(VtxPos(c * 3, size), VtxPos(c * 3 + 1, size), VtxPos(c * 3 + 2, size));
    PutVtx16(VtxPos(d * 3, size), VtxPos(d * 3 + 1, size), VtxPos(d * 3 + 2, size));
}
