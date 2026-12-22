/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204e028();       /* extern */
M2C_UNK func_0206cb74();                            /* extern */
s32 func_02071140();                                /* extern */
s32 func_020711f8();                                /* extern */
extern M2C_UNK data_02141d70;
extern s32 data_027c0004;
extern M2C_UNK data_027c00c8;

s32 func_0206ce28(void) {
    s32 temp_r0;

    if (*((M2C_UNK *) ((s8 *) &data_027c00c8 + (data_027c0004 * 0x8C))) != 0x22) {
        func_0206cb74();
        temp_r0 = M2C_FIELD(&data_02141d70, u16 *, 0xA) & 2;
        if (temp_r0 == 0) {
            return temp_r0;
        }
        return func_0204e028(5, 1, 0);
    }
    if (func_020711f8() == 0) {
        func_0206cb74();
    }
    return func_02071140();
}
