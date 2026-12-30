#include "m2c.h"
#include "ov118_state.h"

extern M2C_UNK data_ov118_020de200;
extern StoryWork sStoryWork;

s32 Story_GetChapterMarkerX(void) {
    return *(s32 *) ((u8 *) &data_ov118_020de200 + (sStoryWork.unk_14C_12 * 8));
}
