#include "m2c.h"

s16 Event_ReadOperandU16(M2C_UNK);                   /* extern */
extern void *data_ov119_020edb88;

void Event_Cmd01_Jump(void) {
    M2C_FIELD(data_ov119_020edb88, s16 *, 0x4F8) = Event_ReadOperandU16(1);
}
