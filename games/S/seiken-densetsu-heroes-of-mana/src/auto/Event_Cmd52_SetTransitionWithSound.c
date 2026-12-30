#include "m2c.h"
#include "ov119_state.h"

s32 Event_ReadOperandValue(s32);
extern EventRunningObject *sEventRunState;

void Event_Cmd52_SetTransitionWithSound(void) {
    sEventTransition.packed = (sEventTransition.packed & ~2) | ((u32) (Event_ReadOperandValue(1) << 0x1F) >> 0x1E);
    sEventTransition.packed = (sEventTransition.packed & ~0x3FC) | ((u32) (Event_ReadOperandValue(3) << 0x18) >> 0x16);
    sEventTransition.packed =
        (((sEventTransition.packed & 0xFC0003FF) | ((u32) (Event_ReadOperandValue(5) << 0x10) >> 6)) & ~1) | 1;
    sEventTransition.unk_C = Event_ReadOperandValue(7);
    sEventRunState->pc_u16 = (u16) (sEventRunState->pc_u16 + 9);
}
