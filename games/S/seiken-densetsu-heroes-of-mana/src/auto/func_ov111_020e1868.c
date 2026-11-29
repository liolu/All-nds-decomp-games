#include "m2c.h"

M2C_UNK func_ov111_020de5b8(s32, void *);           /* extern */
M2C_UNK func_ov111_020debc8(s32, void *);           /* extern */
s32 func_ov111_020e0e98(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov111_020e74f4;
extern void *data_ov111_020eccd8;

void func_ov111_020e1868(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r5 = func_ov111_020e0e98(1);
    temp_r6 = func_ov111_020e0e98(5);
    temp_r4 = temp_r5 * 0x50;
    func_ov111_020debc8(func_ov111_020e0e98(3), (u8 *) &data_ov111_020e74f4 + temp_r4);
    if (temp_r6 != -1) {
        func_ov111_020de5b8(temp_r6, (u8 *) &data_ov111_020e74f4 + temp_r4);
    }
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 7);
}
