/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200345c();                            /* extern */
M2C_UNK func_0200e384();                            /* extern */
extern M2C_UNK data_02157f80;

void func_0200e3f0(void) {
loop_1:
    func_0200e384();
    if (M2C_FIELD(&data_02157f80, s32 *, 0x2C) != 0) {
        func_0200345c();
        goto loop_1;
    }
}
