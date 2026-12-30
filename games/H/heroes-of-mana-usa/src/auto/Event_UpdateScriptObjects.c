#include "m2c.h"

typedef struct Ent {
    u32 lo : 8;
    u32 hi : 24;
    u16 h24;
    u8 pad[0x12];
} Ent;
typedef struct S {
    u8 pad0[0x20];
    Ent e[8];
    u8 padE[0x10];
    s32 cur;
    u8 pad1[0x4f8 - 0xf4];
    u16 sav;
    u8 pad2[2];
} S;
typedef struct A {
    u16 n;
    u16 pad;
    S *p;
} A;
typedef struct G2 {
    S *s;
    u8 pad[0xc];
    s32 flag;
} G2;
typedef struct W {
    u8 pad[0x34];
    u32 lo : 19;
    u32 b19 : 1;
    u32 rest : 12;
} W;

extern A data_ov119_020f2730;
extern G2 data_ov119_020f2f48;
extern s32 data_ov119_020f1e78[];
extern s32 data_ov119_020f1e40[];
extern W data_ov119_020f2238;
extern u8 *data_0203678c;

u16 Event_GetLabelOffset(s32, s32);
void Event_RunCommands(s32);
void Event_StreamCredits(void);
void Event_UpdateAllPaletteEffects(void);
void VBlankIntrWaitInGame(void);
void Event_UploadMainBgExtPalettes(void);
void Event_StreamScrollingBg(s32, s32, s32);
void Event_UploadSubBgExtPalettes(void);
s32 NNS_SndPlayerCountPlayingSeqBySeqNo(u32);
void Sound_LoadSoundSet(s32, s32);
void Sound_PlayBgm(s32);

void Event_UpdateScriptObjects(void) {
    s32 i;
    s32 j;
    u32 min;
    S *s;

    for (i = 0; i < data_ov119_020f2730.n; i++) {
        data_ov119_020f2f48.s = data_ov119_020f2730.p + i;
        min                   = 0xf;
        for (j = 0; j < 8; j++) {
            u32 v = data_ov119_020f2f48.s->e[j].lo;
            if (min >= v) {
                data_ov119_020f2f48.s->cur = j;
                min                        = v;
            }
        }
        if (min == 0xf) {
            data_ov119_020f2f48.s->e[0].h24 = Event_GetLabelOffset(i, 1);
            data_ov119_020f2f48.s->e[0].lo  = 7;
            data_ov119_020f2f48.s->cur      = 0;
        }
        s      = data_ov119_020f2f48.s;
        s->sav = s->e[s->cur].h24;
        Event_RunCommands(0xff);
        s                = data_ov119_020f2f48.s;
        s->e[s->cur].h24 = s->sav;
    }
    Event_StreamCredits();
    if (data_ov119_020f2f48.flag != 0) {
        Event_UpdateAllPaletteEffects();
        VBlankIntrWaitInGame();
        Event_UploadMainBgExtPalettes();
        Event_StreamScrollingBg(0, data_ov119_020f1e78[5] + data_ov119_020f1e40[5],
                                data_ov119_020f1e78[6] + data_ov119_020f1e40[6]);
        VBlankIntrWaitInGame();
        Event_UploadSubBgExtPalettes();
        Event_StreamScrollingBg(1, data_ov119_020f1e78[14] + data_ov119_020f1e40[12],
                                data_ov119_020f1e78[15] + data_ov119_020f1e40[13]);
        data_ov119_020f2f48.flag = 0;
    }
    if (data_ov119_020f2238.b19 == 0) {
        return;
    }
    if (NNS_SndPlayerCountPlayingSeqBySeqNo(*(u32 *) (data_0203678c + 0xa0)) != 0) {
        return;
    }
    Sound_LoadSoundSet(*(s32 *) (data_0203678c + 0xa0), 0);
    Sound_PlayBgm(*(s32 *) (data_0203678c + 0xa0));
}
