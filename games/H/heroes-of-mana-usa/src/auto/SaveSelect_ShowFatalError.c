/* near start: 1 diffs with profile "2.0/sp1p5" */
#include "m2c.h"
typedef struct {
    s32 f0;
    u8 pad[0x510];
    u32 f514;
    u8 pad2[0x14];
    s32 f52c;
    s32 f530;
} G;
extern G data_ov114_020e6128[];
extern void SaveSelect_ClearVideoMemory(void);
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

void SaveSelect_ShowFatalError(s32 a) {
    s32 v;
    SaveSelect_ClearVideoMemory();
    SaveSelect_InitVideo();
    if (SaveSelect_AllocBuffers() != 1) {
        return;
    }
    SaveSelect_InitState();
    SaveSelect_LoadBackgrounds();
    MIi_CpuCopy16(data_ov114_020e6128->f530, G2_GetBG1ScrPtr(), 0x800);
    if (a != 0) {
        if (a == 1) {
            v = 0x3d;
        }
    } else {
        v = 0x3c;
    }
    data_ov114_020e6128->f0 = 1;
    SaveSelect_DrawMessage(2, 9, v, 0, 0, 0);
    data_ov114_020e6128->f514 = (data_ov114_020e6128->f514 & 0xffe01fff) | 0x8000;
    SaveSelect_DrawMainByMode();
    SaveSelect_DrawSubByMode();
    SaveSelect_FadeIn(-16, 3);
    while (1) {
        SaveSelect_RunFrame();
    }
}
