/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 rotX;
    s32 rotY;
    s32 dist;
    Vec3 pos;
    Vec3 target;
    Vec3 up;
} Camera3D;

extern Camera3D sWorldMapCamera;
extern s16 FX_SinCosTable_[8192];
extern s32 data_ov111_020ec274[12];
extern s32 gWorldMapInitialMatrix[12];

void G3i_LookAt_(const Vec3 *pos, const Vec3 *up, const Vec3 *target, s32 load, s32 *mtx);

static inline s16 SinIdx(int idx) {
    return FX_SinCosTable_[(idx >> 4) * 2];
}

static inline s16 CosIdx(int idx) {
    return FX_SinCosTable_[(idx >> 4) * 2 + 1];
}

static inline s32 Mul(s32 x, s32 y) {
    return (x * y) >> 12;
}

void WorldMap_UpdateCamera(void) {
    s16 sinX = SinIdx((u16) sWorldMapCamera.rotX);
    s16 cosX = CosIdx((u16) sWorldMapCamera.rotX);
    s16 sinY = SinIdx((u16) sWorldMapCamera.rotY);
    s16 cosY = CosIdx((u16) sWorldMapCamera.rotY);

    sWorldMapCamera.pos.x = Mul(Mul(cosX, sWorldMapCamera.dist), sinY);
    sWorldMapCamera.pos.y = Mul(sinX, sWorldMapCamera.dist);
    sWorldMapCamera.pos.z = Mul(Mul(cosX, sWorldMapCamera.dist), cosY);
    sWorldMapCamera.pos.x += sWorldMapCamera.target.x;
    sWorldMapCamera.pos.y += sWorldMapCamera.target.y;
    sWorldMapCamera.pos.z += sWorldMapCamera.target.z;

    G3i_LookAt_(&sWorldMapCamera.pos, &sWorldMapCamera.up, &sWorldMapCamera.target, 1, data_ov111_020ec274);
    G3i_LookAt_(&sWorldMapCamera.pos, &sWorldMapCamera.up, &sWorldMapCamera.target, 1, gWorldMapInitialMatrix);
    *(volatile u32 *) REG_LIGHT_VECTOR_ADDR = 0x80000;
    *(volatile u32 *) REG_LIGHT_COLOR_ADDR  = 0x7FFF;
}
