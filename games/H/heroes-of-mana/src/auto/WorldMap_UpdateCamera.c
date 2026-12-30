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

extern Cam data_ov111_020ec23c;
extern s16 data_02030644[8192];
extern s32 data_ov111_020ec274[12];
extern s32 data_ov111_020ec2a4[12];

void G3i_LookAt_(const Vec *pos, const Vec *up, const Vec *target, s32 load, s32 *mtx);

static inline s16 SinIdx(int idx) {
    return data_02030644[(idx >> 4) * 2];
}

static inline s16 CosIdx(int idx) {
    return data_02030644[(idx >> 4) * 2 + 1];
}

static inline s32 Mul(s32 a, s32 b) {
    return (a * b) >> 12;
}

void WorldMap_UpdateCamera(void) {
    s16 sx = SinIdx((u16) data_ov111_020ec23c.rotX);
    s16 cx = CosIdx((u16) data_ov111_020ec23c.rotX);
    s16 sy = SinIdx((u16) data_ov111_020ec23c.rotY);
    s16 cy = CosIdx((u16) data_ov111_020ec23c.rotY);

    data_ov111_020ec23c.pos.x = Mul(Mul(cx, data_ov111_020ec23c.dist), sy);
    data_ov111_020ec23c.pos.y = Mul(sx, data_ov111_020ec23c.dist);
    data_ov111_020ec23c.pos.z = Mul(Mul(cx, data_ov111_020ec23c.dist), cy);
    data_ov111_020ec23c.pos.x += data_ov111_020ec23c.target.x;
    data_ov111_020ec23c.pos.y += data_ov111_020ec23c.target.y;
    data_ov111_020ec23c.pos.z += data_ov111_020ec23c.target.z;

    G3i_LookAt_(&data_ov111_020ec23c.pos, &data_ov111_020ec23c.up, &data_ov111_020ec23c.target, 1, data_ov111_020ec274);
    G3i_LookAt_(&data_ov111_020ec23c.pos, &data_ov111_020ec23c.up, &data_ov111_020ec23c.target, 1, data_ov111_020ec2a4);
    *(volatile u32 *) 0x040004C8 = 0x80000;
    *(volatile u32 *) 0x040004CC = 0x7FFF;
}
