/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8000();          /* extern */
s32 func_020a74bc();                             /* extern */
M2C_UNK func_020eaec0();               /* extern */

void func_020b7b74(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_020a74bc(arg1);
    func_020eaec0(temp_r0, arg2, arg0);
    func_01ff8000(arg0, arg0, 1, temp_r0 + 0x1C);
}
