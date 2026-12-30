/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
void Sound_LoadSoundSet(s32, s32);
void Sound_PlayBgm(s32);
typedef struct {
    u32 unk_0;
    u32 unk_4_0 : 4;
    u32 bgmNo : 10;
    u32 unk_4_14 : 18;
} BgmWork;
extern struct {
    u32 unk_0;
    BgmWork *work;
} gLowLevelWork;
void BGM_Change(s32 bgmNo) {
    Sound_LoadSoundSet(bgmNo, 0);
    Sound_PlayBgm(bgmNo);
    if (gLowLevelWork.work != NULL) {
        gLowLevelWork.work->bgmNo = bgmNo;
    }
}
