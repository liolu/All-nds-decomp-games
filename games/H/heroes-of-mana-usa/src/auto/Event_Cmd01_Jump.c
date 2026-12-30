#include "m2c.h"
#include "ov119_state.h"

s16 Event_ReadOperandU16(s32);
extern EventRunningObject *sEventRunState;

void Event_Cmd01_Jump(void) {
    sEventRunState->pc = Event_ReadOperandU16(1);
}
