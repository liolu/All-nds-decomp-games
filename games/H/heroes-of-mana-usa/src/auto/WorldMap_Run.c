#include "m2c.h"
#include "ov111_state.h"
#include "system_state.h"

s32 GX_SetBankForBG(s32);
s32 Sound_PlayBgm(s32);
s32 Sound_LoadSoundSet(s32, s32);
s32 NNS_SndPlayerCountPlayingSeqBySeqNo(s32);
s32 BGM_Fade(s32);
s32 WorldMap_InitState();
s32 WorldMap_AllocBuffers();
s32 WorldMap_FreeBuffers();
s32 WorldMap_LoadUiGraphics();
s32 WorldMap_LoadModelFile(s32, s32 *);
s32 WorldMap_InitRandom();
s32 WorldMap_FadeInFromBlack(s32, s32);
s32 WorldMap_FadeOutToBlack(s32, s32);
s32 WorldMap_TouchInputLoop();
s32 WorldMap_LoadSceneActors(s32);
s32 WorldMap_ClearVideo();
s32 WorldMap_InitVideo();
extern M2C_UNK sWorldMapModels;
extern WorldMapWork sWorldMapWork;

s32 WorldMap_Run(s32 sceneNo, s32 option) {
    s32 result;

    WorldMap_ClearVideo();
    WorldMap_InitVideo();
    WorldMap_InitRandom();
    if (NNS_SndPlayerCountPlayingSeqBySeqNo(gSoundWork->bgm) == 0) {
        Sound_LoadSoundSet(gSoundWork->bgm, 0);
        Sound_PlayBgm(gSoundWork->bgm);
        BGM_Fade(0);
    }
    if (WorldMap_AllocBuffers() != 1) {
        return -1;
    }
    WorldMap_InitState();
    sWorldMapWork.flags = (sWorldMapWork.flags & ~0x400000) | ((u32) (option << 0x1F) >> 9);
    WorldMap_LoadModelFile(2, &sWorldMapModels);
    WorldMap_LoadUiGraphics();
    WorldMap_LoadSceneActors(sceneNo);
    WorldMap_FadeInFromBlack(-0x10, 3);
    result = WorldMap_TouchInputLoop();
    WorldMap_FadeOutToBlack(-0x10, 3);
    WorldMap_FreeBuffers();
    WorldMap_ClearVideo();
    GX_SetBankForBG(1);
    return result;
}
