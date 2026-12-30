#include "m2c.h"
#include "ov118_state.h"

s32 GX_SetBankForBG(s32);
s32 Story_ResetAnimState();
s32 Story_AllocStub();
s32 Story_FreeAnimData();
s32 Story_LoadChapter(s32, s32);
s32 Story_InitRandom();
s32 Story_FadeIn(s32, s32);
s32 Story_FadeOut(s32, s32);
s32 Story_WaitForInput();
s32 Story_ClearVideo();
s32 Story_InitVideo();
extern StoryWork sStoryWork;

void Story_Run(s32 chapterNo) {
    sStoryWork.bits_14C = (sStoryWork.bits_14C & ~0xFF000) | ((u32) (chapterNo << 0x18) >> 0xC);
    Story_ClearVideo();
    Story_InitVideo();
    if (Story_AllocStub() != 1) {
        return;
    }
    Story_ResetAnimState();
    Story_InitRandom();
    Story_LoadChapter(chapterNo, 0);
    Story_FadeIn(-0x10, 3);
    Story_WaitForInput();
    Story_FadeOut(-0x10, 3);
    Story_FreeAnimData();
    Story_ClearVideo();
    GX_SetBankForBG(1);
}
