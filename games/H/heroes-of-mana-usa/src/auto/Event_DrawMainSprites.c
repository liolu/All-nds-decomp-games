#include "m2c.h"
#include "ov119_state.h"

s32 Event_DrawSpeakerSprites(s32);
s32 Event_DrawStagedPortraits();
s32 Event_CopyMainOam(s32, s32);
s32 Event_ClearOam();

void Event_DrawMainSprites(void) {
    sEventWork.oamTileMain = 0x200;
    sEventWork.objTileMain = 1;
    Event_ClearOam();
    Event_DrawSpeakerSprites(0);
    Event_DrawStagedPortraits();
    Event_CopyMainOam(0, 0x400);
}
