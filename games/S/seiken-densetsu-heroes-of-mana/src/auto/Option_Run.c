#include "m2c.h"

typedef struct {
    u8 pad[0xa0];
    s32 song;
} G;

typedef struct {
    u8 pad[0x22];
    u16 f0 : 1;
    u16 f1 : 1;
    u16 f2 : 14;
} H;

typedef struct {
    u8 pad[0x858];
    u32 a0 : 8;
    u32 a1 : 8;
    u32 a2 : 16;
    u32 b0 : 17;
    u32 f17 : 1;
    u32 b18 : 4;
    u32 b22 : 2;
    u32 b24 : 8;
} K;

typedef struct {
    u8 pad[0x2c];
    u8 *p2c;
} M0;

typedef struct {
    u32 a : 13;
    u32 b : 8;
    u32 c : 8;
    u32 d : 3;
} Mw;

void BGM_Fade(s32);
void Sound_LoadSoundSet(s32, s32);
void Sound_PlayBgm(s32);
void Option_ClearVideoMemory(void);
void Option_InitVideo(void);
s32 Option_AllocBuffers(void);
void Option_InitRandom(void);
void Option_LoadBackgrounds(void);
void Option_InitState(void);
s32 Option_ScanSaveSlots(void);
void Option_DrawMainByPage(void);
void Option_DrawSubByPage(void);
void Option_ReenterPage(void);
void MIi_CpuCopy16(void *, void *, s32);
void Option_RedrawEventRowNames(s32, s32, s32);
void Option_FadeIn(s32, s32);
s32 Option_MainLoop(void);
void Option_FadeOut(s32, s32);
void Option_FreeBuffers(void);
void GX_SetBankForBG(s32);
void Sys_LoadOverlayByIndex(s32);
void Event_Run(s32);
void Sys_UnloadOverlayByIndex(s32);

extern G *data_02038588;
extern H data_ov115_020e41fc;
extern u16 data_ov115_020e4a98[2];
extern u16 data_ov115_020e4a9c[4];
extern u8 data_ov115_020e4ab0[];
extern u8 data_ov115_020e4208[];
extern K data_ov115_020e4220;
extern s32 data_ov115_020e4a94;
extern M0 *data_02038538;

s32 Option_Run(u32 a, u16 *p) {
    s32 song;
    s32 i;
    s32 flag;
    s32 r;
    Mw *m;

    song                   = data_02038588->song;
    data_ov115_020e41fc.f1 = 0;
    for (i = 0; i < 2; i++) {
        data_ov115_020e4a98[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        data_ov115_020e4a9c[i] = 0;
    }
    if (p != 0) {
        for (i = 0; i < 2; i++) {
            data_ov115_020e4a98[i] = p[i];
        }
        for (i = 0; i < 4; i++) {
            data_ov115_020e4a9c[i] = p[i + 2];
        }
    }
    flag = 0;
    if (data_02038588->song != 0x26) {
        BGM_Fade(1);
        Sound_LoadSoundSet(0x26, flag);
        Sound_PlayBgm(0x26);
        BGM_Fade(flag);
    }
    while (1) {
        Option_ClearVideoMemory();
        Option_InitVideo();
        if (Option_AllocBuffers() != 1) {
            return 1;
        }
        data_ov115_020e4220.b22 = a;
        Option_InitRandom();
        Option_LoadBackgrounds();
        Option_InitState();
        if (Option_ScanSaveSlots() == 0) {
            return 1;
        }
        Option_DrawMainByPage();
        Option_DrawSubByPage();
        if (flag != 0) {
            data_ov115_020e4220.a1 = 0x40;
            Option_ReenterPage();
            MIi_CpuCopy16(data_ov115_020e4ab0, data_ov115_020e4208, 0x14);
            Option_RedrawEventRowNames(1, 0, 0);
        }
        Option_FadeIn(-16, 3);
        data_ov115_020e4220.f17 = 1;
        r                       = Option_MainLoop();
        Option_FadeOut(-16, 3);
        Option_FreeBuffers();
        Option_ClearVideoMemory();
        GX_SetBankForBG(1);
        if (r != 1) {
            break;
        }
        MIi_CpuCopy16(data_ov115_020e4208, data_ov115_020e4ab0, 0x14);
        Sys_LoadOverlayByIndex(0xe);
        Event_Run(data_ov115_020e4a94);
        Sys_UnloadOverlayByIndex(0xe);
        flag = 1;
        if (data_02038588->song != 0x26) {
            BGM_Fade(1);
            Sound_LoadSoundSet(0x26, 0);
            Sound_PlayBgm(0x26);
            BGM_Fade(0);
        }
    }
    if (data_02038588->song != song) {
        BGM_Fade(1);
        Sound_LoadSoundSet(song, 0);
        Sound_PlayBgm(song);
        BGM_Fade(0);
    }
    if (data_ov115_020e41fc.f1 != 0) {
        m    = (Mw *) (data_02038538->p2c + 0x1000 + 0x8c);
        m->c = m->b;
    }
    return 0;
}
