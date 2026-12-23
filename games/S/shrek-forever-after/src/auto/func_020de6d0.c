/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ecc9c();                         /* extern */
M2C_UNK func_020ed2f8();                            /* extern */
extern M2C_UNK data_02149ee4;

void func_020de6d0(void) {
    if (M2C_FIELD(&data_02149ee4, s32 *, 0x18) != 0) {
        do {
            func_020ecc9c(0x82DC);
            func_020ed2f8();
        } while (M2C_FIELD(&data_02149ee4, s32 *, 0x18) != 0);
    }
}
