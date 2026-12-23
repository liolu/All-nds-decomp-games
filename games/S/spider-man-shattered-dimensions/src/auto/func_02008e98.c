/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_02009174();             /* extern */
M2C_UNK func_0200987c();                            /* extern */
extern M2C_UNK data_0213e398;

void func_02008e98(void) {
    s32 *temp_r0;

    func_0200987c();
    temp_r0                              = func_02009174(3, -4, 0x40000, 0);
    M2C_FIELD(&data_0213e398, s32 **, 4) = temp_r0;
    *temp_r0                             = 0xDEADBEEF;
}
