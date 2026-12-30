/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov111_state.h"
#include "system_state.h"

typedef struct SplineAxis {
    f64 values[16];
    u8 pad[0x2AC - 0x80];
} SplineAxis;

typedef struct SplinePath {
    SplineAxis axes[3];
    u8 pad_804[8];
    u32 active : 1;
    u32 started : 1;
    u32 : 30;
    u8 pad_810[0x10];
} SplinePath;

extern WorldMapState sWorldMapState;
extern SplinePath sWorldMapPaths[];
extern WorldMapModel sWorldMapModels[];

void WorldMap_ResetAllFades(void);
void WorldMap_UpdateCamera(void);
void MIi_CpuClear16(s32, void *, s32);
s16 WorldMap_GetRandom(s32);

void WorldMap_InitState(void) {
    s32 i;
    WorldMapActorModel *actorModel;
    s32 col;
    s32 tileNo;
    s32 row;
    s32 tileX;
    WorldMapActorModel *tile;
    s32 tileZ;

    WorldMap_ResetAllFades();
    sWorldMapState.unk_0 = gSoundWork->bgm;
    for (i = 0; i < 8; i++) {
        sWorldMapPaths[i].active  = 0;
        sWorldMapPaths[i].started = 0;
    }
    sWorldMapState.unk_24 &= ~1;
    sWorldMapState.unk_64 &= ~1;
    sWorldMapState.unk_24 &= ~8;
    sWorldMapState.unk_64 &= ~8;
    sWorldMapState.unk_8E4_20 = 0;
    sWorldMapState.unk_8E4_21 = 0;
    sWorldMapState.unk_10_0   = 0;
    sWorldMapState.unk_8E4_8  = 0;
    sWorldMapState.unk_8E4_9  = 1;
    sWorldMapState.unk_8E4_10 = 1;
    sWorldMapState.unk_8E4_11 = 0x10;
    sWorldMapState.unk_8E4_19 = 0;

    sWorldMapState.unk_8_0 = 0;
    sWorldMapState.unk_C   = 0;
    sWorldMapState.unk_134 &= ~0x800;
    sWorldMapState.unk_1C4 &= ~0x800;
    sWorldMapState.unk_9C = 10000;
    sWorldMapState.unk_A0 = 0;
    sWorldMapState.unk_A4 = 0x12A00;
    sWorldMapState.unk_A8 = 0;
    sWorldMapState.unk_AC = 0;
    sWorldMapState.unk_B0 = 0x1000;
    sWorldMapState.unk_B4 = 0;
    sWorldMapState.unk_B8 = 0;
    sWorldMapState.unk_BC = 0;
    sWorldMapState.unk_C0 = 0;
    sWorldMapState.unk_C4 = 0x1000;
    sWorldMapState.unk_C8 = 0;
    WorldMap_UpdateCamera();
    for (i = 0; i < 16; i++) {
        sWorldMapPaths[6].axes[0].values[i] = sWorldMapState.unk_B4;
        sWorldMapPaths[6].axes[1].values[i] = sWorldMapState.unk_B8;
        sWorldMapPaths[6].axes[2].values[i] = sWorldMapState.unk_BC;
        sWorldMapPaths[7].axes[0].values[i] = sWorldMapState.unk_9C;
        sWorldMapPaths[7].axes[1].values[i] = sWorldMapState.unk_A0;
        sWorldMapPaths[7].axes[2].values[i] = sWorldMapState.unk_A4;
    }
    actorModel = sWorldMapActorModels;
    for (i = 0; i < 32; i++) {
        MIi_CpuClear16(0, actorModel, 0x40);
        sWorldMapActorModels[i].scale        = 0x1000;
        sWorldMapActorModels[i].bobPhase_s16 = WorldMap_GetRandom(0x8000);
        sWorldMapActorModels[i].bobOffset    = 0;
        actorModel->fading                   = 0;
        actorModel++;
    }
    tileNo = 15;
    tile   = &sWorldMapActorModels[15];
    tileZ  = -0x80000;
    for (row = 0; row < 3; row++) {
        tileX = -0x80000;
        for (col = 0; col < 3; col++) {
            tile->visible                           = 1;
            sWorldMapActorModels[tileNo].x          = tileX;
            sWorldMapActorModels[tileNo].y          = 0;
            sWorldMapActorModels[tileNo].z          = tileZ;
            sWorldMapActorModels[tileNo].unk_22_s16 = 0;
            sWorldMapActorModels[tileNo].ang_24     = 0;
            sWorldMapActorModels[tileNo].unk_26_s16 = 0;
            sWorldMapActorModels[tileNo].scale      = 0x4000;
            tile->unk_3C_0                          = 0;
            sWorldMapActorModels[tileNo].alpha_s16  = 0x1F;
            tile->fading                            = 0;
            tile->modelIndex                        = 0;
            tileX += 0x80000;
            tileNo++;
            tile++;
        }
        tileZ += 0x80000;
    }
    for (i = 0; i < 8; i++) {
        sWorldMapModels[i].loaded = 0;
        sWorldMapModels[i].flags &= ~2;
    }
}