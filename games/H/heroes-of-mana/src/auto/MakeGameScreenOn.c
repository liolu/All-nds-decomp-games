/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WindowVramUpdate();
s32 RestoreModelTextureAndPalette();
s32 RestoreObjPalette();
s32 RestoreObjTex();
s32 SetPartysIconInAreaMap();
s32 InitObjectETC(s32);
s32 ana_InitDisplay3D();
u32 PutWirelessLevel();
s32 MakeIconSetScreenOnVBlank();
s32 AikyoEffect_FlushVram(s32);
s32 AikyoEffect_DrawAndUpdateAll(s32);

s32 MakeGameScreenOn(s32 unused) {
    u32 result;

    InitObjectETC(unused);
    gBattle->unk_14_0 = 1;
    ana_InitDisplay3D();
    SetPartysIconInAreaMap();
    RestoreModelTextureAndPalette();
    RestoreObjPalette();
    RestoreObjTex();
    MakeIconSetScreenOnVBlank();
    WindowVramUpdate();
    AikyoEffect_DrawAndUpdateAll(1);
    AikyoEffect_FlushVram(1);
    result = (u32) (gBattle->bits_10 * 4) >> 0x1F;
    if (result != 0) {
        gBattle->shownWirelessLevel = 0;
        result                      = PutWirelessLevel();
    }
    return result;
}
