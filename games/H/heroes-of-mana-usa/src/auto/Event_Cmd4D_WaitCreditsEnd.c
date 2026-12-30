#include "m2c.h"
#include "ov119_state.h"

extern EventRunningObject *sEventRunState;

void Event_Cmd4D_WaitCreditsEnd(void) {
    if (sEventWork.creditsFinished != 0) {
        sEventRunState->pc_u16 = (u16) (sEventRunState->pc_u16 + 1);
        return;
    }
    sEventRunState->bits_4FA = (u16) ((sEventRunState->bits_4FA & ~1) | 1);
}
