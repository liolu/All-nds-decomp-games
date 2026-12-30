/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"
#include "ov111_state.h"

extern s16 FX_SinCosTable_[];
void WorldMap_WrapMapPosition(s32 *, s32 *);
void WorldMap_DrawAffineSprite(s32, s32, s32, s32, s32 *, s32);

void WorldMap_DrawMinimapMarkers(void) {
    s32 sn;
    s32 i;
    s32 k;
    s32 a;
    s32 b;
    s32 idx;
    s32 cs;

    k = 0;
    for (i = 0; i < sWorldMapActors.cnt; i++) {
        if (sWorldMapActorModels[i].visible == 1) {
            if (sWorldMapActorModels[i].alpha != 0 && sWorldMapActors.units[i].onMinimap) {
                a = sWorldMapActorModels[i].x;
                b = sWorldMapActorModels[i].z;
                WorldMap_WrapMapPosition(&a, &b);
                a                                    = ((a >> 10) << 8) / 512 + 128;
                b                                    = ((b >> 10) * 192) / 512 + 96;
                idx                                  = ((u16) -sWorldMapActorModels[i].ang >> 4) * 2;
                sn                                   = FX_SinCosTable_[idx];
                cs                                   = FX_SinCosTable_[idx + 1];
                sWorldMapActorModels[i].rotMatrix[0] = cs;
                sWorldMapActorModels[i].rotMatrix[1] = sn;
                sWorldMapActorModels[i].rotMatrix[2] = -sn;
                sWorldMapActorModels[i].rotMatrix[3] = cs;
                WorldMap_DrawAffineSprite(a, b, 1, 2, sWorldMapActorModels[i].rotMatrix, k);
                k++;
            }
        }
    }
}
