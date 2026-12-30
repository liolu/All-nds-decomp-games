/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 Sound_LoadSoundSet(s32, s32);
s32 ana_InitCommon();
s32 new_LowLevelWork(s32);
s32 SetTouchPadCali();
s32 InitMessageWorkForDS();

void Ds_initBeforeOverLay(s32 unused) {
    new_LowLevelWork(unused);
    SetTouchPadCali();
    Sound_LoadSoundSet(0, 0);
    ana_InitCommon();
    InitMessageWorkForDS();
}
