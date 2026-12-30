/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

extern ModelData *gCurModelData;

void SetPalette(s32 a, s32 b) {
    if (b != 0) {
        *(volatile u32 *) REG_TEXPLTT_BASE_ADDR =
            (gCurModelData->unk_10[0] + gCurModelData->unk_10[b]) >> (4 - (gCurModelData->textures[a].format == 2));
    } else {
        *(volatile u32 *) REG_TEXPLTT_BASE_ADDR = gCurModelData->unk_10[0] >> (4 - (gCurModelData->textures[a].format == 2));
    }
}
