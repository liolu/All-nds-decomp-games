#include "m2c.h"
#include "ov119_state.h"

s32 Event_WriteVariable(s32, s32);
s32 Event_ReadOperandU16(s32);
s32 Event_ReadOperandValue(s32);
extern EventRunningObject *sEventRunState;

void Event_Cmd11_ShiftRightVar(void) {
    s32 value;
    s32 varId;

    varId = Event_ReadOperandU16(1);
    value = Event_ReadOperandValue(1);
    Event_WriteVariable(varId, value >> Event_ReadOperandValue(3));
    sEventRunState->pc_u16 = (u16) (sEventRunState->pc_u16 + 5);
}
