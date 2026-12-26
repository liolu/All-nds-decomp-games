#include "m2c.h"

M2C_UNK Stop_SoundEffect(s32, s32);              /* extern */
s32 func_ov111_020e0e98(M2C_UNK);                   /* extern */
extern void *data_ov111_020eccd8;

void func_ov111_020e412c(void) {
    s32 temp_r4;

    temp_r4 = func_ov111_020e0e98(1);
    Stop_SoundEffect(temp_r4, func_ov111_020e0e98(3));
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 5);
}
