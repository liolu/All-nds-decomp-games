/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02029cec();                         /* extern */
M2C_UNK func_02029e78();                            /* extern */
M2C_UNK func_02083040();                         /* extern */
extern M2C_UNK data_020bc01c;

void func_020256e4(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_020bc01c, s32 *, 0x40) != 0) {
        func_02029e78();
        temp_r4 = M2C_FIELD(&data_020bc01c, s32 *, 0x40);
        if (temp_r4 != 0) {
            func_02029cec(temp_r4);
            func_02083040(temp_r4);
        }
        M2C_FIELD(&data_020bc01c, s32 *, 0x40) = 0;
    }
}
