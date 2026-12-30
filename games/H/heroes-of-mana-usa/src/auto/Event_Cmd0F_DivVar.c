#include "m2c.h"
extern s32 Event_ReadOperandValue(s32);
extern s32 Event_ReadOperandU16(s32);
extern s32 _s32_div_f(s32, s32);
extern void Event_WriteVariable(s32, s32);
extern u8 *sEventRunState;
void Event_Cmd0F_DivVar(void) {
    s16 divisor = Event_ReadOperandValue(3);
    u8 *pc;
    if (divisor != 0) {
        s32 varNo = Event_ReadOperandU16(1);
        Event_WriteVariable(varNo, _s32_div_f(Event_ReadOperandValue(1), divisor));
    }
    pc = sEventRunState + 0x400;
    *(u16 *) (pc + 0xf8) += 5;
}
