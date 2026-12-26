#include "m2c.h"

M2C_UNK Stop_SoundEffect(s32, s32);              /* extern */
s32 func_ov119_020e8bfc(M2C_UNK);                   /* extern */
extern void *data_ov119_020edb88;

void func_ov119_020eb624(void) {
    s32 temp_r4;

    temp_r4 = func_ov119_020e8bfc(1);
    Stop_SoundEffect(temp_r4, func_ov119_020e8bfc(3));
    M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) + 5);
}
