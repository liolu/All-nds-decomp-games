/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s32 rotX;
    s32 rotY;
    s32 dist;
    Vec pos;
    Vec target;
    Vec up;
} Cam;

extern Cam data_ov111_020e733c;
extern s16 data_02032b88[8192];
extern s32 data_ov111_020e7374[12];
extern s32 data_ov111_020e73a4[12];

void G3i_LookAt_(const Vec *pos, const Vec *up, const Vec *target, s32 load, s32 *mtx);

static inline s16 SinIdx(int idx) {
    return data_02032b88[(idx >> 4) * 2];
}

static inline s16 CosIdx(int idx) {
    return data_02032b88[(idx >> 4) * 2 + 1];
}

static inline s32 Mul(s32 a, s32 b) {
    return (a * b) >> 12;
}

void WorldMap_UpdateCamera(void) {
    s16 sx = SinIdx((u16) data_ov111_020e733c.rotX);
    s16 cx = CosIdx((u16) data_ov111_020e733c.rotX);
    s16 sy = SinIdx((u16) data_ov111_020e733c.rotY);
    s16 cy = CosIdx((u16) data_ov111_020e733c.rotY);

    data_ov111_020e733c.pos.x = Mul(Mul(cx, data_ov111_020e733c.dist), sy);
    data_ov111_020e733c.pos.y = Mul(sx, data_ov111_020e733c.dist);
    data_ov111_020e733c.pos.z = Mul(Mul(cx, data_ov111_020e733c.dist), cy);
    data_ov111_020e733c.pos.x += data_ov111_020e733c.target.x;
    data_ov111_020e733c.pos.y += data_ov111_020e733c.target.y;
    data_ov111_020e733c.pos.z += data_ov111_020e733c.target.z;

    G3i_LookAt_(&data_ov111_020e733c.pos, &data_ov111_020e733c.up, &data_ov111_020e733c.target, 1, data_ov111_020e7374);
    G3i_LookAt_(&data_ov111_020e733c.pos, &data_ov111_020e733c.up, &data_ov111_020e733c.target, 1, data_ov111_020e73a4);
    *(volatile u32 *) 0x040004C8 = 0x80000;
    *(volatile u32 *) 0x040004CC = 0x7FFF;
}
