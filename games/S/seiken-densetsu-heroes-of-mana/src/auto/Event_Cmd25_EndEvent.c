/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov119_state.h"

extern EventRunningObject *sEventRunState;

void Event_Cmd25_EndEvent(void) {
    sEventWork.unk_34_12     = 1;
    sEventRunState->bits_4FA = (u16) ((sEventRunState->bits_4FA & ~1) | 1);
}
