/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_SleepThread(s32);
s32 PutMessageStart(s32, s32, s32);
extern MessageSystem *gMessage;

void MessagePut(s32 messageNo2, s32 unused) {

    if (gMessage->win0Printing != 0) {
        do {
            gBattle->scriptAwake = 0;
            OS_SleepThread(0);
        } while (gMessage->win0Printing != 0);
    }
    if (messageNo2 != -1) {
        gBattle->messageNo = messageNo2;
    } else {
        gBattle->messageNo += 1;
    }
    PutMessageStart(0, 0, gBattle->messageNo);
}
