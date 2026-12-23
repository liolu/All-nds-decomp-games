/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8000();          /* extern */
M2C_UNK func_02054cb4();                         /* extern */
M2C_UNK func_02054dec();          /* extern */
M2C_UNK func_02055698(s32, M2C_UNK (*)(s32), s32);  /* extern */

void func_02054c54(s32 arg0, s32 arg1, s32 arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    s32 sp0;

    sp0 = arg2;
    func_02054dec(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 != NULL) {
            arg4(arg5);
        }
    } else {
        func_02054cb4(arg0);
        if (arg4 != NULL) {
            func_02055698(arg0, arg4, arg5);
            func_01ff8000(arg0, arg1, sp0, 0xC4000000 | (arg3 >> 2));
            return;
        }
        func_01ff8000(arg0, arg1, sp0, 0x84000000 | (arg3 >> 2));
    }
}
