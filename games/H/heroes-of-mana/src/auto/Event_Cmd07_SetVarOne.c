#include "m2c.h"

M2C_UNK Event_WriteVariable(s32, M2C_UNK);          /* extern */
s32 Event_ReadOperandU16(M2C_UNK);                   /* extern */
extern void *data_ov119_020f2f68;

void Event_Cmd07_SetVarOne(void) {
    Event_WriteVariable(Event_ReadOperandU16(1), 1);
    M2C_FIELD(data_ov119_020f2f68, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f68, u16 *, 0x4F8) + 3);
}
