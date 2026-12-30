#include "m2c.h"

s32 Event_ReadOperandValue(M2C_UNK);                   /* extern */
extern s32 data_ov119_020f1e28;
extern s32 data_ov119_020f1e2c;
extern void *data_ov119_020f2f48;

void Event_Cmd28_SetTextOffset(void) {
    data_ov119_020f1e2c                          = Event_ReadOperandValue(1);
    data_ov119_020f1e28                          = Event_ReadOperandValue(3);
    M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) + 5);
}
