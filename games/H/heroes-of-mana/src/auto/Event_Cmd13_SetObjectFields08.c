#include "m2c.h"
#include "ov119_state.h"

s32 Event_ReadOperandValue(s32);
extern EventRunningObject *sEventRunState;

void Event_Cmd13_SetObjectFields08(void) {
    sEventRunState->unk_0  = Event_ReadOperandValue(1);
    sEventRunState->unk_8  = Event_ReadOperandValue(3);
    sEventRunState->pc_u16 = (u16) (sEventRunState->pc_u16 + 5);
}
