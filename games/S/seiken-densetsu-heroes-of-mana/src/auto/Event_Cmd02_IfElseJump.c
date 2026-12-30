#include "m2c.h"
#include "ov119_state.h"
extern EventRunningObject *sEventRunState;
u16 Event_ReadOperandU16(s32);
s32 Event_ReadOperandValue(s32);
void Event_Cmd02_IfElseJump(void) {
    s32 a;
    s32 b;
    s32 r;
    a = Event_ReadOperandValue(1);
    b = Event_ReadOperandValue(3);
    r = 0;
    switch (sEventRunState->code[sEventRunState->pc_u16 + 5] & 0xf) {
        case 0:
            if (a == b) {
                r++;
            }
            break;
        case 1:
            if (a != b) {
                r++;
            }
            break;
        case 2:
            if (a > b) {
                r++;
            }
            break;
        case 3:
            if (a < b) {
                r++;
            }
            break;
        case 4:
            if (a >= b) {
                r++;
            }
            break;
        case 5:
            if (a <= b) {
                r++;
            }
            break;
        case 6:
            if (a & b) {
                r++;
            }
            break;
        case 7:
            if (a ^ b) {
                r++;
            }
            break;
        case 8:
            if (a | b) {
                r++;
            }
            break;
    }
    if (r == 1) {
        sEventRunState->pc_u16 += 8;
        return;
    }
    sEventRunState->pc_u16 = Event_ReadOperandU16(6);
}
