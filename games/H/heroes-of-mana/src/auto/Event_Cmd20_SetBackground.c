#include "m2c.h"
#include "ov119_state.h"

s32 Event_SetBackground(s32, s32, s32, s32);
s32 Event_ReadOperandValue(s32);
extern EventRunningObject *sEventRunState;

void Event_Cmd20_SetBackground(void) {
    s32 screenNo;
    s32 image2;
    s32 image1;

    image1   = Event_ReadOperandValue(1);
    image2   = Event_ReadOperandValue(3);
    screenNo = Event_ReadOperandValue(5);
    Event_SetBackground(image1, image2, screenNo, Event_ReadOperandValue(7));
    (*(EventRunState *) &sEventRunState).flag = 1;
    (*(EventRunState *) &sEventRunState).object->sav += 9;
}
