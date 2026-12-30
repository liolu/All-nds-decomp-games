#include "m2c.h"
extern void Event_WriteVariable(s32, s32);
extern s32 Event_ReadOperandU16(s32);
extern s32 Event_ReadOperandValue(s32);
extern s16 FX_SinCosTable_[];
extern u8 *sEventRunState;
void Event_Cmd17_CosVar(void) {
    s32 t = Event_ReadOperandValue(3);
    s32 a = Event_ReadOperandU16(1);
    Event_WriteVariable(a, FX_SinCosTable_[((u16) t >> 4) * 2 + 1]);
    *(u16 *) (sEventRunState + 0x4F8) += 5;
}
