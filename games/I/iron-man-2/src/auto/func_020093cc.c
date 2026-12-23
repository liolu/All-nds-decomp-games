/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_020096b0();             /* extern */
M2C_UNK func_02009c9c();                            /* extern */
extern s32 *data_021a5724;

void func_020093cc(void) {
    s32 *temp_r0;

    func_02009c9c();
    temp_r0       = func_020096b0(3, -4, 0x40000, 0);
    data_021a5724 = temp_r0;
    *temp_r0      = 0xDEADBEEF;
}
