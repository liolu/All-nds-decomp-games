/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020426f8();                            /* extern */
M2C_UNK func_02042ab0();                            /* extern */
s32 func_0204e028();       /* extern */
s32 func_02071140();                                /* extern */
s32 func_020711f8();                                /* extern */
extern M2C_UNK data_02141d70;
extern s32 data_027c0004;
extern M2C_UNK data_027c0074;

s32 func_0204337c(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_020711f8() == 0) {
        temp_r0_3 = *((M2C_UNK *) ((s8 *) &data_027c0074 + (data_027c0004 * 0x8C)));
        switch (temp_r0_3) {                        /* irregular */
            case 0:
                func_02042ab0();
                break;
            case 1:
                func_020426f8();
                break;
        }
    }
    temp_r0_2 = *((M2C_UNK *) ((s8 *) &data_027c0074 + (data_027c0004 * 0x8C)));
    if (temp_r0_2 == 0) {
        return func_02071140();
    }
    if (temp_r0_2 != 1) {
        return temp_r0_2;
    }
    temp_r0 = M2C_FIELD(&data_02141d70, u16 *, 0xA) & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0204e028(5, 1, 0);
}
