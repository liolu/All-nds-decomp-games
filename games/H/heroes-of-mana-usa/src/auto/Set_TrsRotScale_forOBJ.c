/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecFx32;

typedef struct {
    s32 m[9];
} Mtx33;

extern s16 FX_SinCosTable_[];

void MTX_RotX33_(Mtx33 *, s32, s32);
void MTX_RotY33_(Mtx33 *, s32, s32);
void MTX_MultVec33(VecFx32 *, Mtx33 *, VecFx32 *);
void MTX_ScaleApply33(Mtx33 *, Mtx33 *, s32, s32, s32);
void G3_RotX(s32, s32);
void G3_RotY(s32, s32);

static inline s16 SinIdx(u16 idx) {
    return FX_SinCosTable_[(idx >> 4) << 1];
}

static inline s16 CosIdx(u16 idx) {
    return FX_SinCosTable_[((idx >> 4) << 1) + 1];
}

void Set_TrsRotScale_forOBJ(Unit *unit) {
    VecFx32 offset;
    VecFx32 rotated;
    Mtx33 matrix;
    VecFx32 local;
    VecFx32 turned;
    Mtx33 matrix2;
    s32 scale;
    s32 x;
    s32 y;
    s32 z;
    s16 sinDir;
    s16 cosDir;
    s32 t;
    s32 u;
    u16 angleIdx;
    s32 screenScale;
    s32 w;
    u16 direction;

    offset.x = 0;
    offset.y = 0x1770;
    offset.z = 0;
    angleIdx = ((-gBattle->cameraPitch) << 16) / 1200;
    MTX_RotX33_(&matrix, SinIdx(angleIdx), CosIdx(angleIdx));
    MTX_MultVec33(&offset, &matrix, &rotated);
    angleIdx = ((-gBattle->cameraYaw) << 16) / 1200;
    MTX_RotY33_(&matrix, SinIdx(angleIdx), CosIdx(angleIdx));
    MTX_MultVec33(&rotated, &matrix, &offset);
    direction = M2C_FIELD(unit, u16 *, 0x90);
    x         = unit->posX + offset.x;
    y         = offset.y + (unit->posY + unit->height);
    z         = unit->posZ + offset.z;
    if (direction == 0 && unit->scale == 0x1000) {
        if (unit->unk_C_16 != 0) {
            y += ((((unit->unk_C_16 - 1) & 1) + 1) << 14) >> 3;
        }
        *(volatile s32 *) REG_MTX_TRANS_ADDR = x;
        *(volatile s32 *) REG_MTX_TRANS_ADDR = y;
        *(volatile s32 *) REG_MTX_TRANS_ADDR = z;
        angleIdx                             = ((-gBattle->cameraYaw) << 16) / 1200;
        G3_RotY(SinIdx(angleIdx), CosIdx(angleIdx));
        angleIdx = ((-gBattle->cameraPitch) << 16) / 1200;
        G3_RotX(SinIdx(angleIdx), CosIdx(angleIdx));
        if (unit->unk_C_16 != 0) {
            *(volatile s32 *) REG_MTX_SCALE_ADDR = 0x2733;
            *(volatile s32 *) REG_MTX_SCALE_ADDR = 0x1C00;
            *(volatile s32 *) REG_MTX_SCALE_ADDR = 0x1C00;
            unit->unk_C_16 -= 1;
        } else {
            *(volatile s32 *) REG_MTX_SCALE_ADDR = 0x20AA;
            *(volatile s32 *) REG_MTX_SCALE_ADDR = 0x20AA;
            *(volatile s32 *) REG_MTX_SCALE_ADDR = 0x20AA;
        }
    } else {

        scale   = unit->scale;
        local.x = -(unit->drawOffsetX - (unit->texWidth >> 1)) << 9;
        local.y = 0;
        local.z = -(unit->drawOffsetY - (unit->texHeight_u16 >> 1)) << 9;
        cosDir  = CosIdx(direction);
        sinDir  = SinIdx(direction);
        MTX_RotY33_(&matrix2, sinDir, cosDir);
        MTX_ScaleApply33(&matrix2, &matrix2, scale, scale, scale);
        MTX_MultVec33(&local, &matrix2, &turned);
        turned.x += (unit->drawOffsetX - (unit->texWidth >> 1)) << 9;
        turned.z += (unit->drawOffsetY - (unit->texHeight_u16 >> 1)) << 9;
        angleIdx = ((-gBattle->cameraPitch) << 16) / 1200;
        MTX_RotX33_(&matrix2, SinIdx(angleIdx), CosIdx(angleIdx));
        MTX_MultVec33(&turned, &matrix2, &local);
        angleIdx = ((-gBattle->cameraYaw) << 16) / 1200;
        MTX_RotY33_(&matrix2, SinIdx(angleIdx), CosIdx(angleIdx));
        MTX_MultVec33(&local, &matrix2, &turned);
        x += turned.x;
        y += turned.y;
        z += turned.z;
        *(volatile s32 *) REG_MTX_TRANS_ADDR = x;
        *(volatile s32 *) REG_MTX_TRANS_ADDR = y;
        *(volatile s32 *) REG_MTX_TRANS_ADDR = z;
        angleIdx                             = ((-gBattle->cameraYaw) << 16) / 1200;
        G3_RotY(SinIdx(angleIdx), CosIdx(angleIdx));
        angleIdx = ((-gBattle->cameraPitch) << 16) / 1200;
        G3_RotX(SinIdx(angleIdx), CosIdx(angleIdx));
        G3_RotY(sinDir, cosDir);
        screenScale                          = scale * 0x188 / 192;
        *(volatile s32 *) REG_MTX_SCALE_ADDR = screenScale;
        *(volatile s32 *) REG_MTX_SCALE_ADDR = screenScale;
        *(volatile s32 *) REG_MTX_SCALE_ADDR = screenScale;
    }
}
