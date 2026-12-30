#include "m2c.h"
#include "ov119_state.h"

extern M2C_UNK sEventMessageBoxes;
extern EventRunningObject *sEventRunState;

void Event_Cmd24_WaitMessages(void) {
    if ((GET_BITS(M2C_FIELD(&sEventMessageBoxes, s32 *, 8), 0, 1) != 0) ||
        (GET_BITS(M2C_FIELD(&sEventMessageBoxes, s32 *, 0x120), 0, 1) != 0)) {
        sEventRunState->bits_4FA = (u16) ((sEventRunState->bits_4FA & ~1) | 1);
        return;
    }
    sEventRunState->pc_u16 = (u16) (sEventRunState->pc_u16 + 1);
}
