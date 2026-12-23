/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02078c88();          /* extern */
s32 func_020887c4();                        /* extern */

void func_02020864(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r5;
    s32 temp_r7;

    temp_r7 = func_020887c4(arg4, 0x1000 - arg1);
    temp_r5 = func_020887c4(arg4, 0x1000 - arg2);
    func_02078c88(arg0 + 0x7C, (s16) (0x1000 - temp_r7), (s16) (0x1000 - temp_r5),
                  (s16) (0x1000 - func_020887c4(arg4, 0x1000 - arg3)));
}
