/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0201743c();                            /* extern */
s32 func_0204bc70();                                /* extern */
M2C_UNK func_0204e648();                            /* extern */
M2C_UNK func_0209781c();                            /* extern */
extern M2C_UNK data_02121af0;
extern M2C_UNK data_021470fc;
extern s32 data_027c0004;
extern M2C_UNK data_027c0074;

s32 func_020639b4(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0204e648();
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    func_0201743c();
    func_0209781c();
    temp_r0_2 = *((M2C_UNK *) ((s8 *) &data_027c0074 + (data_027c0004 * 0x8C)));
    if (temp_r0_2 != 1) {
        return temp_r0_2;
    }
    temp_r0 = ((u32) (M2C_FIELD(&data_021470fc, u16 *, 0x10) << 0x11) >> 0x11) & 0x40;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0204bc70();
}
