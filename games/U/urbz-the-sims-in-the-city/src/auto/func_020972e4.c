/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02097ec0();                         /* extern */
extern M2C_UNK data_021486a0;

void func_020972e4(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_021486a0, u8 *, 0x25C) & 0x40;
    if (temp_r0 != 0) {
        func_02097ec0(temp_r0);
    }
    M2C_FIELD(&data_021486a0, u8 *, 0x25C) = (u8) (M2C_FIELD(&data_021486a0, u8 *, 0x25C) & ~0x80);
}
