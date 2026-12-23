/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_02007d54();             /* extern */
M2C_UNK func_02008308();                            /* extern */
extern M2C_UNK data_020e6bc0;

void func_02007ac4(void) {
    s32 *temp_r0;

    func_02008308();
    temp_r0                              = func_02007d54(3, -4, 0x40000, 0);
    M2C_FIELD(&data_020e6bc0, s32 **, 4) = temp_r0;
    *temp_r0                             = 0xDEADBEEF;
}
