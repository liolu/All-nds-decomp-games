#include "m2c.h"
typedef struct S {
    u16 a;
    u8 pad;
    u8 b;
} S;
typedef struct Rec {
    u32 pad : 16;
    u32 f : 1;
    u32 rest : 15;
    u8 pad2[0x2d0 - 4];
} Rec;
typedef struct G {
    u8 pad[0x28];
    Rec *recs;
} G;
extern S data_ov112_020ec564;
extern G *data_0203673c;
extern void Sally_ClearVideoMemory(void);
extern void Sally_InitVideo(void);
extern s32 Sally_AllocWorkBuffers(void);
extern void Sally_InitRandom(void);
extern void Sally_InitUnitAndItemLists(void);
extern void Sally_LoadBackgrounds(void);
extern void Sally_LoadUnitSlotSprites(void);
extern void Sally_RedrawMainScreen(void);
extern void Sally_DrawUnitStatusScreen(void);
extern void Sally_FadeIn(s32, s32, s32);
extern s32 Sally_MainLoop(void);
extern void Sally_FadeOut(s32, s32, s32);
extern void Sally_SaveChoicesAndFree(void);
extern void GX_SetBankForBG(s32);
s32 Sally_RunMain(u16 a, u8 b) {
    s32 r;
    *(u8 *) ((u8 *) &data_ov112_020ec564 + 2) = b;
    Sally_ClearVideoMemory();
    Sally_InitVideo();
    if (Sally_AllocWorkBuffers() != 1) {
        return 1;
    }
    data_ov112_020ec564.a = a;
    if (data_0203673c->recs[data_ov112_020ec564.a].f == 0) {
        return 1;
    }
    Sally_InitRandom();
    Sally_InitUnitAndItemLists();
    Sally_LoadBackgrounds();
    Sally_LoadUnitSlotSprites();
    Sally_RedrawMainScreen();
    Sally_DrawUnitStatusScreen();
    Sally_FadeIn(-16, 3, 2);
    r = Sally_MainLoop();
    Sally_FadeOut(-16, 3, 2);
    Sally_SaveChoicesAndFree();
    Sally_ClearVideoMemory();
    GX_SetBankForBG(1);
    return r;
}
