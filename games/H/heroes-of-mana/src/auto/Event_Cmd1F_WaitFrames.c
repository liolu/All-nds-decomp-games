#include "m2c.h"
#include "ov119_state.h"

extern EventRunningObject *sEventRunState;
s16 Event_ReadOperandValue(s32);

void Event_Cmd1F_WaitFrames(void) {
    EventRunningObject *object = sEventRunState;
    s16 *timers                = (s16 *) ((u8 *) object + 0x2a);
    s32 offset                 = object->idx * 0x18;
    if (*(s16 *) ((u8 *) timers + offset) != 0) {
        *(s16 *) ((u8 *) timers + offset) -= 1;
    } else {
        *(s16 *) ((u8 *) object + object->idx * 0x18 + 0x2a) = Event_ReadOperandValue(1);
    }
    if (*(s16 *) ((u8 *) sEventRunState + sEventRunState->idx * 0x18 + 0x2a) == 0) {
        sEventRunState->pc_u16 += 3;
    }
    sEventRunState->done = 1;
}
