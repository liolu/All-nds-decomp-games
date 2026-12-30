/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 deleteUseStringStOne(void *, s32);
extern MessageSystem *gMessage;

void deleteUseStringSt(s32 screen) {
    deleteUseStringStOne(((u8 *) gMessage) + 0x1A0, screen);
    gMessage->usedStrings = 0;
}
