#include "m2c.h"

s32 func_ov119_020e8bfc(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov119_020ece78;
extern void *data_ov119_020edb88;

void func_ov119_020eb414(void) {
    if ((s32) M2C_FIELD(&data_ov119_020ece78, s32 *, 0x438) < func_ov119_020e8bfc(1)) {
        M2C_FIELD(data_ov119_020edb88, u16 *, 0x4FA) = (u16) ((M2C_FIELD(data_ov119_020edb88, u16 *, 0x4FA) & ~1) | 1);
        return;
    }
    M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) + 3);
}
