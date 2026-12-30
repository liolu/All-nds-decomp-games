#include "m2c.h"
extern void Event_WriteVariable(s32, s32);
extern s32 Event_ReadOperandU16(s32);
extern s32 Event_ReadOperandValue(s32);
extern s16 data_02030644[];
extern u8 *data_ov119_020f2f68;
void Event_Cmd17_CosVar(void) {
    s32 t = Event_ReadOperandValue(3);
    s32 a = Event_ReadOperandU16(1);
    Event_WriteVariable(a, data_02030644[((u16) t >> 4) * 2 + 1]);
    *(u16 *) (data_ov119_020f2f68 + 0x4F8) += 5;
}
