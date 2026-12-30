/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"
#include "ov111_state.h"

s32 OS_FreeToHeap(s32, s32, s32);
s32 WorldMap_FreeModel(s32 *);
s32 WorldMap_FreeSceneActors();
extern WorldMapState sWorldMapState;
extern u8 sWorldMapModels[];
extern u8 sWorldMapWork[];

void WorldMap_FreeBuffers(void) {
    s32 i;
    u8 *model;
    s32 j;

    OS_FreeToHeap(0, -1, sWorldMapState.unk_4);
    WorldMap_FreeSceneActors();
    model = sWorldMapModels;
    i     = 0;
    do {
        if (GET_BITS(M2C_FIELD(model, s32 *, 0), 0, 1) != 0) {
            WorldMap_FreeModel((s32 *) model);
        }
        i += 1;
        model += 0x50;
    } while (i < 8);
    j = 0;
    do {
        OS_FreeToHeap(0, -1, M2C_FIELD((sWorldMapWork + (j * 4)), s32 *, 0x414));
        j += 1;
    } while (j < 4);
}
