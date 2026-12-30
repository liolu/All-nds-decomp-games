#include "m2c.h"

s32 Event_ReadOperandValue(M2C_UNK);                   /* extern */
extern void *data_ov119_020f2f68;

void Event_Cmd12_SetObjectFields048(void) {
    M2C_FIELD(data_ov119_020f2f68, s32 *, 0)     = Event_ReadOperandValue(1);
    M2C_FIELD(data_ov119_020f2f68, s32 *, 8)     = Event_ReadOperandValue(3);
    M2C_FIELD(data_ov119_020f2f68, s32 *, 4)     = Event_ReadOperandValue(5);
    M2C_FIELD(data_ov119_020f2f68, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f68, u16 *, 0x4F8) + 7);
}
