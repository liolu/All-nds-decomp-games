/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206f898();                                /* extern */
s32 func_0206f8c4();                                /* extern */
s32 func_02070e74();                                /* extern */
s32 func_02070f0c();                         /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141d70;

s32 func_02070d34(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0_3 = M2C_FIELD(&data_02141d70, u16 *, 0xA) & 8;
    if (temp_r0_3 == 0) {
        return temp_r0_3;
    }
    if (M2C_FIELD(&data_02141120, u8 *, 9) != 0) {
        return (s32) &data_02141120;
    }
    if (M2C_FIELD(&data_02141120, u8 *, 8) == 0) {
        temp_r0_2 = func_0206f8c4();
        if (temp_r0_2 == 0) {
            return temp_r0_2;
        }
        return func_02070f0c(0);
    }
    temp_r0 = func_0206f898();
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_02070e74();
}
