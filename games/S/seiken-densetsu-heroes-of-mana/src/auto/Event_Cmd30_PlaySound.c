#include "m2c.h"
#include "ov119_state.h"

s32 Sound_PlaySe();
s32 Event_ReadOperandValue(s32);
extern EventRunningObject *sEventRunState;

void Event_Cmd30_PlaySound(void) {
    Event_ReadOperandValue(1);
    Sound_PlaySe();
    sEventRunState->pc_u16 = (u16) (sEventRunState->pc_u16 + 3);
}
