#include "m2c.h"

s32 Event_ReadOperandValue(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov119_020f2238;
extern void *data_ov119_020f2f48;

void Event_Cmd4E_WaitCreditsPosition(void) {
    if ((s32) M2C_FIELD(&data_ov119_020f2238, s32 *, 0x438) < Event_ReadOperandValue(1)) {
        M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4FA) = (u16) ((M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4FA) & ~1) | 1);
        return;
    }
    M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) + 3);
}
