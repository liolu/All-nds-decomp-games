#include "m2c.h"

s32 Event_ReadOperandValue(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov119_020f1e30;
extern void *data_ov119_020f2f48;

void Event_Cmd52_SetTransitionWithSound(void) {
    M2C_FIELD(&data_ov119_020f1e30, s32 *, 0) =
        (s32) ((M2C_FIELD(&data_ov119_020f1e30, s32 *, 0) & ~2) | ((u32) (Event_ReadOperandValue(1) << 0x1F) >> 0x1E));
    M2C_FIELD(&data_ov119_020f1e30, s32 *, 0) =
        (s32) ((M2C_FIELD(&data_ov119_020f1e30, s32 *, 0) & ~0x3FC) | ((u32) (Event_ReadOperandValue(3) << 0x18) >> 0x16));
    M2C_FIELD(&data_ov119_020f1e30, s32 *, 0) =
        (s32) ((((M2C_FIELD(&data_ov119_020f1e30, s32 *, 0) & 0xFC0003FF) | ((u32) (Event_ReadOperandValue(5) << 0x10) >> 6)) &
                ~1) |
               1);
    M2C_FIELD(&data_ov119_020f1e30, s32 *, 0xC)  = Event_ReadOperandValue(7);
    M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) + 9);
}
