#include "m2c.h"
typedef struct S {
    u8 pad[0x48c];
    u32 lo : 17;
    u32 f17 : 1;
    u32 f18 : 1;
    u32 hi : 13;
} S;
typedef struct G {
    u8 pad[0xa0];
    s32 bgm;
} G;
void BGM_Fade(s32);
void Sound_LoadSoundSet(s32, s32);
void Sound_PlayBgm(s32);
s32 Sally_RunMain(s32, s32);
extern S data_ov112_020ec588;
extern G *data_0203678c;
s32 Sally_RunScreenLinked(s32 a, s32 b) {
    s32 old;
    s32 r;
    old                     = data_0203678c->bgm;
    data_ov112_020ec588.f17 = 1;
    data_ov112_020ec588.f18 = b;
    if (data_0203678c->bgm != 0x28) {
        BGM_Fade(1);
        Sound_LoadSoundSet(0x28, 0);
        Sound_PlayBgm(0x28);
        BGM_Fade(0);
    }
    r = Sally_RunMain(a, 0);
    if (data_0203678c->bgm != old) {
        BGM_Fade(1);
        Sound_LoadSoundSet(old, 0);
        Sound_PlayBgm(old);
        BGM_Fade(0);
    }
    return r;
}
