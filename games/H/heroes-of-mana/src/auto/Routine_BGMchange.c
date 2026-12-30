/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "system_state.h"

s32 BGM_Change();

void Routine_BGMchange(s32 bgmNo) {
    if (gSoundWork->bgm != bgmNo) {
        BGM_Change();
    }
}
