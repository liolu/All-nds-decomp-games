#include "m2c.h"
#include "ov118_state.h"

extern StoryWork sStoryWork;

void Story_ClearOam(void) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        sStoryWork.oam[i].attr01 = 0x200;
        sStoryWork.oam[i].attr2  = 0;
    }
    sStoryWork.bits_14C &= 0xFFFFF807;
}
