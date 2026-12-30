#include "m2c.h"

M2C_UNK Sound_PlaySe();                            /* extern */
M2C_UNK Event_ReadOperandValue(M2C_UNK);               /* extern */
extern void *data_ov119_020f2f48;

void Event_Cmd30_PlaySound(void) {
    Event_ReadOperandValue(1);
    Sound_PlaySe();
    M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) + 3);
}
