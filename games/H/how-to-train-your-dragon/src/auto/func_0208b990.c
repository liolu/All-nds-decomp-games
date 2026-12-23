/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020fbc();                    /* extern */
M2C_UNK func_02021f54();                    /* extern */
s32 func_02024218();                        /* extern */

void func_0208b990(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0                   = func_02024218(*arg1 + 8, arg2);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    func_02020fbc(temp_r0, 0);
    temp_r0_2                 = func_02024218(*arg1 + 8, arg3);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0_2;
    func_02021f54(temp_r0_2, 0);
    M2C_FIELD(arg0, s32 *, 8)   = 0x22;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
