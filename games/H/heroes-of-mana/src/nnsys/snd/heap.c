#include "m2c.h"

s32 SND_FlushCommand(s32);

s32 SND_WaitForCommandProc(s32);

s32 SND_GetCurrentCommandTag();

void EraseSync(void) {
    s32 commandTag;

    commandTag = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(commandTag);
}
