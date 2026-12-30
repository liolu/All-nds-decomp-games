#include "m2c.h"
typedef struct {
    s32 bgTileMain;
    u8 unk_4[0x510];
    u32 bits_514;
    u8 unk_518[0x14];
    s32 screenBuffer2;
    s32 screenBuffer3;
} SaveSelectView;
extern SaveSelectView sSaveSelectWork[];
extern void SaveSelect_ClearVideo(void);
extern void SaveSelect_InitVideo(void);
extern s32 SaveSelect_AllocBuffers(void);
extern void SaveSelect_InitState(void);
extern void SaveSelect_LoadBackgrounds(void);
extern void *G2_GetBG1ScrPtr(void);
extern void MIi_CpuCopy16(s32, void *, s32);
extern void SaveSelect_DrawMessage(s32, s32, s32, s32, s32, s32);
extern void SaveSelect_DrawMainByMode(void);
extern void SaveSelect_DrawSubByMode(void);
extern void SaveSelect_FadeIn(s32, s32);
extern void SaveSelect_RunFrame(void);

void SaveSelect_ShowFatalError(s32 errorType) {
    s32 messageNo;
    SaveSelect_ClearVideo();
    SaveSelect_InitVideo();
    if (SaveSelect_AllocBuffers() != 1) {
        return;
    }
    SaveSelect_InitState();
    SaveSelect_LoadBackgrounds();
    MIi_CpuCopy16(sSaveSelectWork->screenBuffer3, G2_GetBG1ScrPtr(), 0x800);
    if (errorType != 0) {
        if (errorType == 1) {
            messageNo = 0x3d;
        }
    } else {
        messageNo = 0x3c;
    }
    sSaveSelectWork->bgTileMain = 1;
    SaveSelect_DrawMessage(2, 9, messageNo, 0, 0, 0);
    sSaveSelectWork->bits_514 = (sSaveSelectWork->bits_514 & 0xffe01fff) | 0x8000;
    SaveSelect_DrawMainByMode();
    SaveSelect_DrawSubByMode();
    SaveSelect_FadeIn(-16, 3);
    while (1) {
        SaveSelect_RunFrame();
    }
}
