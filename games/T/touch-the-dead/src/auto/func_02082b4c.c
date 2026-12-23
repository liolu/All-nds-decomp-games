/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020811f0();                                /* extern */
M2C_UNK func_020827ec();                            /* extern */
M2C_UNK func_02082824();                            /* extern */
extern M2C_UNK data_020d0120;

void func_02082b4c(void) {
    if (M2C_FIELD(&data_020d0120, s32 *, 8) != 0) {
        if (func_020811f0() == 0) {
            func_020827ec();
            return;
        }
        if (M2C_FIELD(&data_020d0120, u16 *, 0xC) != 0) {
            func_02082824();
        }
    }
}
