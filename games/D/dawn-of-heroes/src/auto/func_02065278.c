/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ac20();                            /* extern */
extern M2C_UNK data_020c44e0;

void func_02065278(void) {
    if (M2C_FIELD(&data_020c44e0, s32 *, 0x10) == 0) {
        func_0207ac20();
        return;
    }
    M2C_FIELD(&data_020c44e0, s32 *, 0xC) = 1;
}
