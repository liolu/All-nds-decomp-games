/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020badf8();                         /* extern */
M2C_UNK func_020badfc();                         /* extern */

void func_020b3ed0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg0 + 0x478;
    temp_r4 = arg1 * 0x1C;
    func_020badfc(temp_r5 + temp_r4);
    func_020badfc(arg3);
    func_020badf8(arg3);
    func_020badf8(temp_r5 + temp_r4);
}
