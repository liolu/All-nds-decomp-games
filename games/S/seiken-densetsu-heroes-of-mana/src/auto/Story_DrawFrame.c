#include "m2c.h"
#include "ov118_state.h"

s32 Story_CopyMainOam(s32, s32);
s32 Story_ClearOam();
s32 Story_AnimateMap(s32);
extern StoryWork sStoryWork;

void Story_DrawFrame(void) {
    sStoryWork.bgTileMain  = 0x200;
    sStoryWork.objTileMain = 1;
    Story_ClearOam();
    Story_AnimateMap(0);
    Story_CopyMainOam(0, 0x400);
}
