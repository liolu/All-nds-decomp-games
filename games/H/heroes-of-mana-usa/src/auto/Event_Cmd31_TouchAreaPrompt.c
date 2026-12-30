/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

typedef struct TouchSample {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TouchSample;
typedef struct RunState {
    EventRunningObject *object;
    u8 unk_4[8];
    s32 endedByKey;
} RunState;

void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TouchSample *);
void Sound_PlaySe(s32);
s32 Event_ReadOperandValue(s32);
extern EventRunningObject *sEventRunState;

void Event_Cmd31_TouchAreaPrompt(void) {
    TouchSample tp;
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
    u32 keys;
    u16 x;
    u16 y;

    Event_ReadOperandValue(1);
    left   = Event_ReadOperandValue(3);
    top    = Event_ReadOperandValue(5);
    right  = left + Event_ReadOperandValue(7);
    bottom = top + Event_ReadOperandValue(9);
    sEventWork.flags |= 0x4000;
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&tp) != 0);
    {
        s32 zero                                   = 0;
        u16 touch                                  = tp.touch;
        (*(RunState *) &sEventRunState).endedByKey = zero;
        x                                          = tp.x;
        y                                          = tp.y;
        if (touch == 1 && tp.validity == 0) {
            if (x > left && x < right && y > top && y < bottom) {
                Sound_PlaySe(0x65);
                (*(RunState *) &sEventRunState).object->pc_u16 += 0xB;
                sEventWork.flags &= ~0x4000;
                return;
            }
        }
    }
    keys = (u16) (((*(u16 *) REG_KEYINPUT_ADDR | *(u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF);
    if (Event_ReadOperandValue(1) & 0x3FF & keys) {
        (*(RunState *) &sEventRunState).endedByKey = 1;
        (*(RunState *) &sEventRunState).object->pc_u16 += 0xB;
        sEventWork.flags &= ~0x4000;
        return;
    }
    (*(RunState *) &sEventRunState).object->done = 1;
}
