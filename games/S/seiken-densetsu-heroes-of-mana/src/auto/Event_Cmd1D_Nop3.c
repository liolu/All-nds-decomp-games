#include "m2c.h"
#include "ov119_state.h"

extern EventRunningObject *sEventRunState;

void Event_Cmd1D_Nop3(void) {
    sEventRunState->pc_u16 = (u16) (sEventRunState->pc_u16 + 3);
}
