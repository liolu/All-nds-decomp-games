/* compiler: 2.0/sp1p5 -profile -flag no-opt_addtogetherconstantpartsoftreeexpressions */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 unk_0_0 : 8;
    u32 dir : 3;
    u32 unk_0_11 : 21;
    u8 unk_4[0x3C];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk_4C[0x88];
    u16 unk_D4;
    u8 unk_D6[0x16];
    u8 *armOffsets;
} ArmUnit;

extern s16 FX_SinCosTable_[];
static inline s32 SinIdx(s32 idx) {
    return FX_SinCosTable_[(idx >> 4) << 1];
}
static inline s32 CosIdx(s32 idx) {
    return FX_SinCosTable_[((idx >> 4) << 1) + 1];
}
void MTX_RotX33_(void *, s32, s32);
void MTX_RotY33_(void *, s32, s32);
void MTX_MultVec33(void *, void *, void *);

s32 GetArmOutByUnitType(ArmUnit *unit, s32 *out) {
    s32 local[3];
    s32 rotated[3];
    s32 mtx[9];
    u8 *offsets;
    s32 dx;
    s32 dz;
    u16 angle;
    offsets = unit->armOffsets;
    if (offsets == NULL) {
        return 0;
    }
    offsets =
        offsets + (unit->unk_D4 & 1) * 8 + ((unit->dir + (((u16) ((-(gBattle->cameraYaw - 0x2A3) << 16) / 1200)) >> 13)) & 6);
    dx = ((s8 *) offsets)[0x10];
    dz = ((s8 *) offsets)[0x11];
    if ((dx | dz) == 0) {
        return 0;
    }
    out[0] = unit->posX / 16;
    out[2] = unit->posZ / 16;
    out[1] = unit->posY / 16;
    angle  = (u16) ((gBattle->cameraPitch << 16) / 1200);
    MTX_RotX33_(mtx, SinIdx(angle), CosIdx(angle));
    local[0] = -(dx << 9) / 16;
    local[1] = (dz << 9) / 16;
    local[2] = 0;
    MTX_MultVec33(local, mtx, rotated);
    angle = (u16) ((-gBattle->cameraYaw << 16) / 1200);
    MTX_RotY33_(mtx, SinIdx(angle), CosIdx(angle));
    MTX_MultVec33(rotated, mtx, local);
    out[0] += local[0];
    out[1] += local[1];
    out[2] += local[2];
    return 1;
}
