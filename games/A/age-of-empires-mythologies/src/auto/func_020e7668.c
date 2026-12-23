/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fd3c8();                            /* extern */
extern M2C_UNK data_02160018;

void func_020e7668(void) {
    if (M2C_FIELD(&data_02160018, s32 *, 0x10) == 0) {
        func_020fd3c8();
        return;
    }
    M2C_FIELD(&data_02160018, s32 *, 0xC) = 1;
}
