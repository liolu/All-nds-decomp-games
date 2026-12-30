#include "m2c.h"

s32 Event_ReadOperandValue(M2C_UNK);                   /* extern */
extern void *data_ov119_020f2f48;

void Event_Cmd14_SetObjectField0(void) {
    M2C_FIELD(data_ov119_020f2f48, s32 *, 0)     = Event_ReadOperandValue(1);
    M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) + 3);
}
