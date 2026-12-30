#include "m2c.h"
#include "ov119_state.h"

s16 Event_ReadOperandValue(s32);
void Event_ShowMessage(s32, s32, s32, s32, s32);
extern EventMessageBox sEventMessageBoxes[];
extern EventRunningObject *sEventRunState;

void Event_Cmd23_ShowMessage(void) {
    if (sEventMessageBoxes[0].active || sEventMessageBoxes[1].active) {
        sEventRunState->bits_4FA = (sEventRunState->bits_4FA & ~1) | 1;
        return;
    }
    sEventRunState->threadWord_arr[sEventRunState->idx].messageId = Event_ReadOperandValue(1);
    sEventRunState->threadWord_arr[sEventRunState->idx].screen    = sEventRunState->code[sEventRunState->pc_u16 + 3];
    Event_ShowMessage(1, 1, Event_ReadOperandValue(1), 0, sEventRunState->code[sEventRunState->pc_u16 + 3]);
    sEventRunState->pc_u16 += 4;
}
