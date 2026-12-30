/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov111_state.h"

typedef struct {
    s32 m[12];
} Mtx43;

extern WorldMapCamera sWorldMapCamera;
extern WorldMapInputState sWorldMapInputState;
extern s16 FX_SinCosTable_[];
extern Mtx43 data_ov111_020ec254;
extern Mtx43 gWorldMapInitialMatrix;
extern u8 data_ov111_020ec234[];
extern u8 data_ov111_020ec23c[];
extern u8 sWorldMapModels[];

void G3X_Reset(void);
void G3X_ResetMtxStack(void);
s32 _s32_div_f(s32, s32);
s32 FX_Sqrt(s32);
s32 FX_Atan2Idx(s32, s32);
s32 WorldMap_TurnAngleToward(s32, s32, s32);
void WorldMap_WrapMapPosition(void *, void *);
void WorldMap_UpdateCamera(void);
void WorldMap_UpdateModelAnims(void);
void WorldMap_UpdateActorPaths(void);
void WorldMap_UpdateCameraPath(void);
void MTX_TransApply43(Mtx43 *, Mtx43 *, s32, s32, s32);
void MTX_RotZ43_(Mtx43 *, s32, s32);
void MTX_RotY43_(Mtx43 *, s32, s32);
void MTX_RotX43_(Mtx43 *, s32, s32);
void MTX_Concat43(Mtx43 *, Mtx43 *, Mtx43 *);
void MTX_ScaleApply43(Mtx43 *, Mtx43 *, s32, s32, s32);
void WorldMap_TransformNodeTree(void *, u32, Mtx43, Mtx43, s32);
void WorldMap_DrawNodeTree(void *, u32, WorldMapActorModel *);

void WorldMap_DrawScene3D(void) {
    WorldMapActorModel *actorModel;
    s32 actorOffset;
    s32 i;
    WorldMapActor *actor;
    s32 fadeStep;
    s32 turnStep;
    s32 t;
    s32 dz;
    s32 dx;
    s32 vx;
    s32 vz;
    Mtx43 worldMtx;
    Mtx43 rotMtx;
    Mtx43 baseMtx;

    G3X_Reset();
    G3X_ResetMtxStack();
    i = 0;
    if (i < sWorldMapActors.cnt) {
        actorModel  = sWorldMapActorModels;
        actorOffset = 0;
        do {
            if (actorModel->visible == 1 && (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).onMinimap != 0) {
                if (actorModel->fading != 0) {
                    if (actorModel->fadingIn == 0) {
                        fadeStep = sWorldMapActorModels[i].fadeDuration - sWorldMapActorModels[i].fadeFrame;
                    } else {
                        fadeStep = sWorldMapActorModels[i].fadeFrame;
                    }
                    sWorldMapActorModels[i].alpha = _s32_div_f(fadeStep * 31, sWorldMapActorModels[i].fadeDuration);
                    sWorldMapActorModels[i].fadeFrame++;
                    if (sWorldMapActorModels[i].fadeFrame >= sWorldMapActorModels[i].fadeDuration) {
                        sWorldMapActorModels[i].alpha = 0x1F;
                        actorModel->fading            = 0;
                    }
                }
                actor                          = &(*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset));
                sWorldMapActorModels[i].x      = actor->x;
                sWorldMapActorModels[i].y      = actor->y;
                sWorldMapActorModels[i].z      = actor->z;
                sWorldMapActorModels[i].unk_22 = actor->unk_1A;
                sWorldMapActorModels[i].ang    = actor->heading;
                sWorldMapActorModels[i].unk_26 = actor->unk_1E;
                if (actor->unk_50E_2 != 0) {
                    dz = actor->targetZ - actor->z;
                    dx = actor->targetX - actor->x;
                    if (FX_Sqrt((dx * dx >> 12) + (dz * dz >> 12)) > 0x800) {
                        (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).targetHeading =
                            FX_Atan2Idx((*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).targetX -
                                            (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).x,
                                        (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).targetZ -
                                            (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).z);
                        (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).targetX =
                            (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).x;
                        (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).targetY =
                            (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).y;
                        (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).targetZ =
                            (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).z;
                    }
                    turnStep = ((*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).targetHeading -
                                (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).heading) /
                               16;
                    if (turnStep < 0) {
                        turnStep = -turnStep;
                    }
                    if (turnStep > 0x200) {
                        turnStep = 0x200;
                    }
                    (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).heading = WorldMap_TurnAngleToward(
                        (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).heading,
                        (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).targetHeading, turnStep);
                    sWorldMapActorModels[i].bobOffset =
                        (FX_SinCosTable_[(sWorldMapActorModels[i].bobPhase >> 4) * 2] << 8) >> 12;
                    sWorldMapActorModels[i].bobPhase += 0x200;
                }
                if (sWorldMapInputState.unk_0_0 == 0 &&
                    (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).unk_50E_3 != 0) {
                    sWorldMapCamera.target  = (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).x;
                    sWorldMapCamera.targetY = (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).y;
                    sWorldMapCamera.targetZ = (*(WorldMapActor *) ((u8 *) sWorldMapActors.units + actorOffset)).z;
                }
            }
            actorModel++;
            actorOffset += sizeof(WorldMapActor);
            i++;
        } while (i < sWorldMapActors.cnt);
    }
    WorldMap_WrapMapPosition(data_ov111_020ec234, data_ov111_020ec23c);
    WorldMap_UpdateCamera();
    WorldMap_UpdateModelAnims();
    WorldMap_UpdateActorPaths();
    WorldMap_UpdateCameraPath();
    *(volatile u32 *) REG_MTX_MODE_ADDR = 2;
    for (i = 0; i < 0x20; i++) {
        if (sWorldMapActorModels[i].visible == 1) {
            vx = sWorldMapActorModels[i].x;
            vz = sWorldMapActorModels[i].z;
            if (i < 15) {
                WorldMap_WrapMapPosition(&vx, &vz);
            }
            MTX_TransApply43(&data_ov111_020ec254, &worldMtx, vx,
                             sWorldMapActorModels[i].y + sWorldMapActorModels[i].bobOffset, vz);
            MTX_RotZ43_(&rotMtx, FX_SinCosTable_[(sWorldMapActorModels[i].unk_26 >> 4) * 2],
                        FX_SinCosTable_[(sWorldMapActorModels[i].unk_26 >> 4) * 2 + 1]);
            MTX_Concat43(&rotMtx, &worldMtx, &worldMtx);
            MTX_RotY43_(&rotMtx, FX_SinCosTable_[(sWorldMapActorModels[i].ang >> 4) * 2],
                        FX_SinCosTable_[(sWorldMapActorModels[i].ang >> 4) * 2 + 1]);
            MTX_Concat43(&rotMtx, &worldMtx, &worldMtx);
            MTX_RotX43_(&rotMtx, FX_SinCosTable_[(sWorldMapActorModels[i].unk_22 >> 4) * 2],
                        FX_SinCosTable_[(sWorldMapActorModels[i].unk_22 >> 4) * 2 + 1]);
            MTX_Concat43(&rotMtx, &worldMtx, &worldMtx);
            MTX_ScaleApply43(&worldMtx, &rotMtx, sWorldMapActorModels[i].scale, sWorldMapActorModels[i].scale,
                             sWorldMapActorModels[i].scale);
            baseMtx = gWorldMapInitialMatrix;
            WorldMap_TransformNodeTree(sWorldMapModels + sWorldMapActorModels[i].modelIndex * 0x50,
                                       sWorldMapActorModels[i].unk_3C_0, rotMtx, baseMtx, sWorldMapActorModels[i].scale);
            WorldMap_DrawNodeTree(sWorldMapModels + sWorldMapActorModels[i].modelIndex * 0x50,
                                  sWorldMapActorModels[i].unk_3C_0, &sWorldMapActorModels[i]);
        }
    }
    *(volatile u32 *) REG_SWAP_BUFFERS_ADDR = 2;
}
