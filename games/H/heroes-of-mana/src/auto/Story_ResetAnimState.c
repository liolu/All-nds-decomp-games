#include "m2c.h"
#include "ov118_state.h"

extern StoryWork sStoryWork;

void Story_ResetAnimState(void) {
    sStoryWork.animDataLoaded  = 0;
    sStoryAnimState.unk_46     = 0x100;
    sStoryAnimState.phaseFlags = (u16) (sStoryAnimState.phaseFlags & ~0xF);
    sStoryAnimState.unk_40     = 0;
    sStoryAnimState.unk_48     = 0;
    sStoryAnimState.unk_42     = 0;
}
