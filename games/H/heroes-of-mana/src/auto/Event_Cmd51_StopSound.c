#include "m2c.h"
#include "ov119_state.h"

s32 Stop_SoundEffect(s32, s32);
s32 Event_ReadOperandValue(s32);
extern EventRunningObject *sEventRunState;

void Event_Cmd51_StopSound(void) {
    s32 soundNo;

    soundNo = Event_ReadOperandValue(1);
    Stop_SoundEffect(soundNo, Event_ReadOperandValue(3));
    sEventRunState->pc_u16 = (u16) (sEventRunState->pc_u16 + 5);
}
