/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ModelWorkReleaseAllSub(void *);
s32 ModelTypeReleaseAllSub(s32);

void ModelWorkReleaseAll(void) {
    ModelWorkReleaseAllSub(((u8 *) gBattle) + 0x2CC);
    ModelTypeReleaseAllSub(gBattle->modelTypes);
    gBattle->modelTypes   = 0;
    gBattle->modelList    = 0;
    gBattle->terrainModel = 0;
    gBattle->unk_298      = 0;
}
