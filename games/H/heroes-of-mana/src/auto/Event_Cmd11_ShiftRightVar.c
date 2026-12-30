#include "m2c.h"

M2C_UNK Event_WriteVariable(s32, s32);              /* extern */
s32 Event_ReadOperandU16(M2C_UNK);                   /* extern */
s32 Event_ReadOperandValue(M2C_UNK);                   /* extern */
extern void *data_ov119_020f2f68;

void Event_Cmd11_ShiftRightVar(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = Event_ReadOperandU16(1);
    temp_r4 = Event_ReadOperandValue(1);
    Event_WriteVariable(temp_r5, temp_r4 >> Event_ReadOperandValue(3));
    M2C_FIELD(data_ov119_020f2f68, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f68, u16 *, 0x4F8) + 5);
}
