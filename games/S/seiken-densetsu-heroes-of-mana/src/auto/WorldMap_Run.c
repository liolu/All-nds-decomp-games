#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK Sound_PlayBgm(s32);                         /* extern */
M2C_UNK Sound_LoadSoundSet(s32, M2C_UNK);                /* extern */
s32 NNS_SndPlayerCountPlayingSeqBySeqNo(s32);                             /* extern */
M2C_UNK BGM_Fade(M2C_UNK);               /* extern */
M2C_UNK WorldMap_InitState();                      /* extern */
s32 WorldMap_AllocBuffers();                          /* extern */
M2C_UNK WorldMap_FreeBuffers();                      /* extern */
M2C_UNK WorldMap_LoadUiGraphics();                      /* extern */
M2C_UNK WorldMap_LoadModelFile(M2C_UNK, M2C_UNK *);    /* extern */
M2C_UNK WorldMap_SeedRandom();                      /* extern */
M2C_UNK WorldMap_FadeInFromBlack(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WorldMap_FadeOutToBlack(M2C_UNK, M2C_UNK);      /* extern */
s32 WorldMap_TouchInputLoop();                          /* extern */
M2C_UNK WorldMap_LoadSceneActors(M2C_UNK);               /* extern */
M2C_UNK WorldMap_ResetScreens();                      /* extern */
M2C_UNK WorldMap_InitVideo();                      /* extern */
extern void *data_02038588;
extern M2C_UNK data_ov111_020e74f4;
extern M2C_UNK data_ov111_020e7774;

s32 WorldMap_Run(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    WorldMap_ResetScreens();
    WorldMap_InitVideo();
    WorldMap_SeedRandom();
    if (NNS_SndPlayerCountPlayingSeqBySeqNo(M2C_FIELD(data_02038588, s32 *, 0xA0)) == 0) {
        Sound_LoadSoundSet(M2C_FIELD(data_02038588, s32 *, 0xA0), 0);
        Sound_PlayBgm(M2C_FIELD(data_02038588, s32 *, 0xA0));
        BGM_Fade(0);
    }
    if (WorldMap_AllocBuffers() != 1) {
        return -1;
    }
    WorldMap_InitState();
    M2C_FIELD(&data_ov111_020e7774, s32 *, 0x410) =
        (s32) ((M2C_FIELD(&data_ov111_020e7774, s32 *, 0x410) & ~0x400000) | ((u32) (arg1 << 0x1F) >> 9));
    WorldMap_LoadModelFile(2, &data_ov111_020e74f4);
    WorldMap_LoadUiGraphics();
    WorldMap_LoadSceneActors(arg0);
    WorldMap_FadeInFromBlack(-0x10, 3);
    temp_r4 = WorldMap_TouchInputLoop();
    WorldMap_FadeOutToBlack(-0x10, 3);
    WorldMap_FreeBuffers();
    WorldMap_ResetScreens();
    GX_SetBankForBG(1);
    return temp_r4;
}
