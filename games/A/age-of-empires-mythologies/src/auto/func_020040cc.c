/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_0200438c();             /* extern */
M2C_UNK func_020048a4();                            /* extern */
extern M2C_UNK data_021554d4;

void func_020040cc(void) {
    s32 *temp_r0;

    func_020048a4();
    temp_r0                              = func_0200438c(4, -4, 0x40000, 0);
    M2C_FIELD(&data_021554d4, s32 **, 4) = temp_r0;
    *temp_r0                             = 0xDEADBEEF;
}
