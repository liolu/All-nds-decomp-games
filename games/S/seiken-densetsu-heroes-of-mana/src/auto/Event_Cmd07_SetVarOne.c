#include "m2c.h"
#include "ov119_state.h"

s32 Event_WriteVariable(s32, s32);
s32 Event_ReadOperandU16(s32);
extern EventRunningObject *sEventRunState;

void Event_Cmd07_SetVarOne(void) {
    Event_WriteVariable(Event_ReadOperandU16(1), 1);
    sEventRunState->pc_u16 = (u16) (sEventRunState->pc_u16 + 3);
}
