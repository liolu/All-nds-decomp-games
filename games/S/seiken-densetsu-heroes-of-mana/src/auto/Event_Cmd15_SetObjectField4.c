#include "m2c.h"

s32 Event_ReadOperandValue(M2C_UNK);                   /* extern */
extern void *data_ov119_020edb88;

void Event_Cmd15_SetObjectField4(void) {
    M2C_FIELD(data_ov119_020edb88, s32 *, 4)     = Event_ReadOperandValue(1);
    M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) + 3);
}
