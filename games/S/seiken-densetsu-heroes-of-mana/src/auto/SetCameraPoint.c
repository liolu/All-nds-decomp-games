/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern u8 FX_SinCosTable_[];
extern s32 FX_Atan2Idx(s32, s32);
extern s32 FX_Sqrt(s32);
extern void MTX_MultVec33(void *, void *, void *);
extern void MTX_RotX33_(void *, s32, s32);
extern void MTX_RotY33_(void *, s32, s32);

void SetCameraPoint(void) {
    s32 offset[3];
    s32 mtx[9];
    s32 rotated[3];
    BattleState *battle = gBattle;
    if (battle->cameraLocked) {
        s32 dx;
        s32 pitch;
        s32 dy;
        s32 dz;
        s32 yaw;
        s32 zSq;
        s32 xSq;
        s32 r;
        dx                      = battle->cameraPosX_arr_[0] - battle->cameraTargetX_arr[0];
        dz                      = battle->cameraPosX_arr_[2] - battle->cameraTargetX_arr[2];
        dy                      = battle->cameraPosX_arr_[1] - battle->cameraTargetX_arr[1];
        yaw                     = FX_Atan2Idx(dx, -dz) * 0x4b0;
        zSq                     = dz * (dz >> 12);
        xSq                     = dx * (dx >> 12);
        gBattle->cameraYaw      = (u32) yaw >> 16;
        pitch                   = FX_Atan2Idx(FX_Sqrt(xSq + zSq), dy) * 0x4b0;
        gBattle->cameraPitch    = pitch / 0x10000;
        gBattle->cameraDistance = (FX_Sqrt(zSq + (dy * (dy >> 12) + xSq)) * 1000) / 540672;
    } else {
        s32 angle = -battle->cameraPitch;
        s32 index;
        index = ((u16) ((angle << 16) / 1200) >> 4) * 2;
        MTX_RotX33_(mtx, *(s16 *) (FX_SinCosTable_ + index * 2), *(s16 *) (FX_SinCosTable_ + (index + 1) * 2));
        offset[0] = 0;
        offset[1] = (gBattle->cameraDistance * 0x84000) / 1000;
        offset[2] = 0;
        MTX_MultVec33(offset, mtx, rotated);
        angle = -(u32) gBattle->cameraYaw;
        index = ((u16) ((angle << 16) / 1200) >> 4) * 2;
        MTX_RotY33_(mtx, *(s16 *) (FX_SinCosTable_ + index * 2), *(s16 *) (FX_SinCosTable_ + (index + 1) * 2));
        MTX_MultVec33(rotated, mtx, gBattle->cameraPosX_arr_);
        gBattle->cameraPosX_arr_[0] += gBattle->cameraTargetX_arr[0];
        gBattle->cameraPosX_arr_[1] += gBattle->cameraTargetX_arr[1];
        gBattle->cameraPosX_arr_[2] += gBattle->cameraTargetX_arr[2];
    }
}
