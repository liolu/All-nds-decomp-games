#include "m2c.h"
#include "ov119_state.h"
extern EventRunningObject *sEventRunState;
extern void (*gEventCommandTable[])(void);
void Event_RunCommands(s32 n) {
    s32 i                = 0;
    sEventRunState->done = 0;
    if (n <= 0) {
        return;
    }
    do {
        gEventCommandTable[sEventRunState->code[sEventRunState->pc_u16]]();
        if (sEventRunState->done) {
            return;
        }
        i++;
    } while (i < n);
}
