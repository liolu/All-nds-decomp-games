#include "m2c.h"

M2C_UNK func_ov111_020e5d04(s32, s32);              /* extern */
s32 func_ov111_020e5d40(M2C_UNK);                   /* extern */
s32 func_ov111_020e5d78(M2C_UNK);                   /* extern */
extern void *data_ov111_020f1bb8;

void func_ov111_020e62fc(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_ov111_020e5d40(1);
    temp_r4 = func_ov111_020e5d78(1);
    func_ov111_020e5d04(temp_r5, temp_r4 << func_ov111_020e5d78(3));
    M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) + 5);
}
