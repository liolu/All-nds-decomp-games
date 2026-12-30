/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

void DeleteMessageNextIcon(void);
void PutMessageEnd(s32);
void EndMessageScreenForDS(s32);
void OS_SleepThread(s32);

void MessageClose(void) {
    DeleteMessageNextIcon();
    PutMessageEnd(0);
    EndMessageScreenForDS(0);
    while (gShipScreen->mapDirtyA != 0 || gShipScreen->mapDirtyB != 0) {
        gBattle->scriptAwake = 0;
        OS_SleepThread(0);
    }
}
