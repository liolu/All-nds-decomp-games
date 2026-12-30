#include "game_state.h"
#include "m2c.h"
#include "ov115_state.h"
typedef struct SaveConfig {
    u32 level0 : 3;
    u32 level1 : 3;
    u32 level2 : 3;
    u32 unk_0_9 : 4;
    u32 unk_0_13 : 19;
} SaveConfig;
extern OptionConfig sOptionConfig;
void Option_StoreConfigToGame(void) {
    ((SaveConfig *) (((u8 *) gGameData->save) + 0x108c))->level0  = sOptionConfig.level0;
    ((SaveConfig *) (((u8 *) gGameData->save) + 0x108c))->level1  = sOptionConfig.level1;
    ((SaveConfig *) (((u8 *) gGameData->save) + 0x108c))->level2  = sOptionConfig.level2;
    ((SaveConfig *) (((u8 *) gGameData->save) + 0x108c))->unk_0_9 = sOptionConfig.unk_0_9 << 1;
}
