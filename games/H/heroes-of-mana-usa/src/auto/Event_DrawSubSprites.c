#include "m2c.h"
#include "ov119_state.h"

s32 Event_DrawSpeakerSprites(s32);
s32 Event_CopySubOam(s32, s32);
s32 Event_ClearOam();

void Event_DrawSubSprites(void) {
    sEventWork.oamTileSub = 0x200;
    sEventWork.objTileSub = 1;
    Event_ClearOam();
    Event_DrawSpeakerSprites(1);
    Event_CopySubOam(0, 0x400);
}
