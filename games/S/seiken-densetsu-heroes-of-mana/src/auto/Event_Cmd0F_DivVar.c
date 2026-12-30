#include "m2c.h"
extern s32 Event_ReadOperandValue(s32);
extern s32 Event_ReadOperandU16(s32);
extern s32 _s32_div_f(s32, s32);
extern void Event_WriteVariable(s32, s32);
extern u8 *data_ov119_020edb88;
void Event_Cmd0F_DivVar(void) {
    s16 v = Event_ReadOperandValue(3);
    u8 *p;
    if (v != 0) {
        s32 t = Event_ReadOperandU16(1);
        Event_WriteVariable(t, _s32_div_f(Event_ReadOperandValue(1), v));
    }
    p = data_ov119_020edb88 + 0x400;
    *(u16 *) (p + 0xf8) += 5;
}
