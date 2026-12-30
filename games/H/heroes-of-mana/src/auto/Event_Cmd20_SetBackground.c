#include "m2c.h"

M2C_UNK Event_SetBackground(s32, s32, s32, s32);    /* extern */
s32 Event_ReadOperandValue(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov119_020f2f68;

void Event_Cmd20_SetBackground(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = Event_ReadOperandValue(1);
    temp_r5 = Event_ReadOperandValue(3);
    temp_r4 = Event_ReadOperandValue(5);
    Event_SetBackground(temp_r6, temp_r5, temp_r4, Event_ReadOperandValue(7));
    M2C_FIELD(&data_ov119_020f2f68, s32 *, 0x10) = 1;
    M2C_FIELD(M2C_FIELD(&data_ov119_020f2f68, void **, 0), u16 *, 0x4F8) =
        (u16) (M2C_FIELD(M2C_FIELD(&data_ov119_020f2f68, void **, 0), u16 *, 0x4F8) + 9);
}
