/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec32i;
typedef struct {
    s32 m[12];
} Mtx;
extern Vec32i sCameraUpVec;
extern void G3i_LookAt_(Vec32i *, Vec32i *, Vec32i *, s32, Mtx *);
extern void mtx_Scale(Mtx *, s32, s32, s32);
extern void mtx_Concat(Mtx *, Mtx *, void *);

void SetCheckMtx(void) {
    Vec32i up;
    Vec32i target;
    Mtx scale;
    Mtx look;
    Vec32i pos;
    BattleState *battle = gBattle;
    up                  = sCameraUpVec;
    target.x            = battle->cameraTargetX / 4 / 10;
    target.y            = battle->cameraTargetY / 4 / 10;
    target.z            = battle->cameraTargetZ / 4 / 10;
    pos.x               = battle->cameraPosX / 4 / 10;
    pos.y               = battle->cameraPosY / 4 / 10;
    pos.z               = battle->cameraPosZ / 4 / 10;
    G3i_LookAt_(&pos, &up, &target, 0, &look);
    mtx_Scale(&scale, 0x1000, 0x1000, 0x1000);
    mtx_Concat(&look, &scale, gBattle->viewMtx);
}
