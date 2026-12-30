#include "m2c.h"
void Sound_SetBgmVolume(u32, s32);
void NNS_SndArcPlayerStartSeq(void *, s32, u32, u32);
typedef struct Flags {
    u32 low : 7;
    u32 mid : 9;
    u32 b : 1;
    u32 a : 1;
    u32 rest : 14;
} Flags;
extern struct {
    u8 pad[0xac];
    Flags flags;
} *gSoundWork;

void Sound_PlayBgm(s32 arg) {
    u32 a;
    u32 b;
    if (arg == -1) {
        return;
    }
    a = gSoundWork->flags.a;
    if (a != 0) {
        return;
    }
    if (gSoundWork == NULL) {
        return;
    }
    b = gSoundWork->flags.b;
    if (b != 0) {
        NNS_SndArcPlayerStartSeq(gSoundWork, arg, b, a);
    }
    Sound_SetBgmVolume(gSoundWork->flags.low, 1);
}
