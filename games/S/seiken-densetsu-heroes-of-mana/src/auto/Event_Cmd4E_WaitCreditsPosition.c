#include "m2c.h"
#include "ov119_state.h"

s32 Event_ReadOperandValue(s32);
extern EventRunningObject *sEventRunState;

void Event_Cmd4E_WaitCreditsPosition(void) {
    if ((s32) sEventWork.scroll < Event_ReadOperandValue(1)) {
        sEventRunState->bits_4FA = (u16) ((sEventRunState->bits_4FA & ~1) | 1);
        return;
    }
    sEventRunState->pc_u16 = (u16) (sEventRunState->pc_u16 + 3);
}
