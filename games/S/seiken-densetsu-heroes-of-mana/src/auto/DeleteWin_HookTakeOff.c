/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DeleteYesNoIcon();
extern MessageSystem *gMessage;

void DeleteWin_HookTakeOff(void) {
    gMessage->unk_54_0  = 0;
    gMessage->unk_124_0 = 0;
    DeleteYesNoIcon();
}
