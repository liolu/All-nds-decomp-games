/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern s16 data_ov003_020a9be4[42]; // 14 vertices, x y z

// Send one vertex to the geometry engine (VTX_16: x and y in the first word, z in the second)
static inline void PutVtx16(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u16) x | ((u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u16) z;
}

void QuadArrow(int a, int b, int c, int d) {
    PutVtx16(data_ov003_020a9be4[a * 3], data_ov003_020a9be4[a * 3 + 1], data_ov003_020a9be4[a * 3 + 2]);
    PutVtx16(data_ov003_020a9be4[b * 3], data_ov003_020a9be4[b * 3 + 1], data_ov003_020a9be4[b * 3 + 2]);
    PutVtx16(data_ov003_020a9be4[c * 3], data_ov003_020a9be4[c * 3 + 1], data_ov003_020a9be4[c * 3 + 2]);
    PutVtx16(data_ov003_020a9be4[d * 3], data_ov003_020a9be4[d * 3 + 1], data_ov003_020a9be4[d * 3 + 2]);
}
