#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK Story_SleepIfLidClosed();                      /* extern */
M2C_UNK Story_StepRandom();                      /* extern */
M2C_UNK Story_FrameHookStub();                      /* extern */
M2C_UNK Story_DrawFrame();                      /* extern */

void Story_UpdateFrame(void) {
    VBlankIntrWaitInGame();
    Story_FrameHookStub();
    Story_StepRandom();
    Story_SleepIfLidClosed();
    Story_DrawFrame();
}
