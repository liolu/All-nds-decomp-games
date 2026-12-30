/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MTX_Inverse43(void *, void *);
void SearchXZinCutModel(s32, s32, s32, s32);

s32 SearchAXAZnowTouch(s32 x, s32 y) {
    s32 i;
    s32 rayZ;
    s32 boneOffset;
    s32 modelOffset;
    TerrainModelData *terrain;

    x                      = (x - 0x80) * 1000 / 96;
    y                      = (0x60 - y) * 1000 / 96;
    rayZ                   = -gBattle->projectionDistance;
    gBattle->touchNearestZ = 0x80000000;
    if (MTX_Inverse43((u8 *) gBattle + 0x30c, (u8 *) gBattle + 0x33c) != 0) {
        return 0;
    }
    i       = 0;
    terrain = gBattle->terrainModel;
    if ((s32) terrain->cutModelCount > 0) {
        boneOffset  = 0;
        modelOffset = 0;
        do {
            if (*(s32 *) (((u8 *) ((ModelInstance *) gBattle->currentModel)->unk_3C) + boneOffset + 0x2c) != 0) {
                SearchXZinCutModel(*(s32 *) (terrain->cutModels + modelOffset), x, y, rayZ);
            }
            i++;
            terrain = gBattle->terrainModel;
            boneOffset += 0x34;
            modelOffset += 0x28;
        } while (i < (s32) terrain->cutModelCount);
    }
    if (gBattle->touchNearestZ != 0x80000000) {
        return 1;
    }
    return 0;
}
