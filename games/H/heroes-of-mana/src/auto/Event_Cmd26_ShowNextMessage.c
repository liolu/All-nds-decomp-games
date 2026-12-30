#include "m2c.h"
#include "ov119_state.h"
typedef struct Flag {
    u16 on : 1;
    u16 rest : 15;
} Flag;
extern EventMessageFlags sEventMessageBoxes;
extern EventRunningObject *sEventRunState;
void Event_ShowMessage(s32, s32, s32, s32, s32);
void Event_Cmd26_ShowNextMessage(void) {
    if (sEventMessageBoxes.active || sEventMessageBoxes.subActive) {
        ((Flag *) ((u8 *) sEventRunState + 0x400 + 0xfa))->on = 1;
        return;
    }
    sEventRunState->threadWord_arr[sEventRunState->idx].messageId_u16++;
    Event_ShowMessage(1, 1, sEventRunState->threadWord_arr[sEventRunState->idx].messageId_u16, 0,
                      sEventRunState->threadWord_arr[sEventRunState->idx].screen);
    (*(u16 *) ((u8 *) sEventRunState + 0x400 + 0xf8))++;
}
