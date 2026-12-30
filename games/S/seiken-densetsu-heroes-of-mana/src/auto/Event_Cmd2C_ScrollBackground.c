/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov119_state.h"

extern EventBgScroll sEventBgScrolls[];
extern EventRunningObject *sEventRunState;
s32 Event_ReadOperandValue(s32 x);

void Event_Cmd2C_ScrollBackground(void) {
    s32 i;

    i = Event_ReadOperandValue(2);
    if (sEventBgScrolls[i].active) {
        sEventRunState->done = 1;
        return;
    }
    if (sEventRunState->code[sEventRunState->pc_u16 + 1] == 0) {
        sEventBgScrolls[i].targetX = Event_ReadOperandValue(4);
        sEventBgScrolls[i].targetY = sEventBgScrolls[i].outy;
    } else {
        sEventBgScrolls[i].targetY = Event_ReadOperandValue(4);
        sEventBgScrolls[i].targetX = sEventBgScrolls[i].outx;
    }
    sEventBgScrolls[i].startX = sEventBgScrolls[i].outx;
    sEventBgScrolls[i].startY = sEventBgScrolls[i].outy;
    sEventBgScrolls[i].total  = Event_ReadOperandValue(6);
    sEventBgScrolls[i].cur    = 0;
    sEventBgScrolls[i].active = 1;
    sEventRunState->pc_u16 += 8;
}
