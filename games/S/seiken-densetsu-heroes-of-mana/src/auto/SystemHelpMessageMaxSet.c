/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

void SystemHelpMessageMaxSet(s32 messageCount) {
    SaveWork *save2;

    save2          = (void *) gGameData->save;
    save2->options = (save2->options & 0xFFE01FFF) | ((u32) (messageCount << 0x18) >> 0xB);
}
