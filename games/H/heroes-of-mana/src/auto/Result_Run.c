#include "game_state.h"
#include "m2c.h"
typedef struct SavedRecord {
    u32 unk_0;
    u8 unk_4[0xc];
    u32 unk_10;
} SavedRecord;
typedef struct MissionResult {
    u8 unk_0[0x10];
    u32 unk_10_0 : 22;
    u32 missionNo : 8;
    u32 unk_10_30 : 2;
} MissionResult;
extern u8 sResultMissionRecord[];
extern void Result_ClearVideo(void);
extern void Result_InitVideo(void);
extern s32 Result_AllocScreenBuffers(void);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void Result_ComputeRanksAndRewards(void);
extern void Result_LoadGraphics(void);
extern void Result_DrawActivePage(void);
extern void Result_UpdateActivePage(void);
extern void Result_FadeIn(s32, s32);
extern void Result_TouchLoop(void);
extern void Result_FadeOut(s32, s32);
extern void Result_FreeScreenBuffers(void);
extern void GX_SetBankForBG(s32);
void Result_Run(MissionResult *result) {
    u8 *base;
    SavedRecord *record;
    s32 offset;
    Result_ClearVideo();
    Result_InitVideo();
    if (Result_AllocScreenBuffers() != 1) {
        return;
    }
    MIi_CpuCopy16(result, sResultMissionRecord, 0x14);
    Result_ComputeRanksAndRewards();
    offset = result->missionNo * 0x14;
    base   = (u8 *) gGameData->save;
    record = (SavedRecord *) (base + offset);
    MIi_CpuCopy16(sResultMissionRecord, record, 0x14);
    *(u32 *) (base + offset) = (*(u32 *) (base + offset) & ~1) | 3;
    record->unk_10 &= ~0x40000000;
    Result_LoadGraphics();
    Result_DrawActivePage();
    Result_UpdateActivePage();
    Result_FadeIn(-16, 3);
    Result_TouchLoop();
    Result_FadeOut(-16, 3);
    Result_FreeScreenBuffers();
    Result_ClearVideo();
    GX_SetBankForBG(1);
}
