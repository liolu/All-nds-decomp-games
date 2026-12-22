/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204e0ac();                                /* extern */
s32 func_020ab3c4();                                /* extern */
s32 func_020ab538();                                /* extern */
M2C_UNK func_020ab5a0();                            /* extern */
extern u16 data_02148f90;
extern M2C_UNK data_02148fcc;
extern s32 data_027c0004;
extern M2C_UNK data_027c0084;

s32 func_020ab784(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = *((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C)));
    switch (temp_r0) {                              /* irregular */
        default:
            return temp_r0;
        case 0:
            func_020ab5a0();
        /* fallthrough */
        case 1:
            temp_r0_2 = data_02148f90 & 0x200;
            if (temp_r0_2 == 0) {
                return temp_r0_2;
            }
            return func_020ab3c4();
        case 2:
            temp_r0_3 = func_0204e0ac();
            if (temp_r0_3 != 5) {
                return temp_r0_3;
            }
            if (M2C_FIELD(&data_02148fcc, u8 *, 0x18) != 1) {
                return (s32) M2C_FIELD(&data_02148fcc, u8 *, 0x18);
            }
            return func_020ab538();
    }
}
