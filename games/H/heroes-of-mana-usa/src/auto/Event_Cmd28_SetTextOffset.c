#include "m2c.h"
#include "ov119_state.h"

s32 Event_ReadOperandValue(s32);
extern s32 sEventTextOffsetY;
extern s32 sEventTextOffsetX;
extern EventRunningObject *sEventRunState;

void Event_Cmd28_SetTextOffset(void) {
    sEventTextOffsetX      = Event_ReadOperandValue(1);
    sEventTextOffsetY      = Event_ReadOperandValue(3);
    sEventRunState->pc_u16 = (u16) (sEventRunState->pc_u16 + 5);
}
