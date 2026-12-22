/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8560();          /* extern */
M2C_UNK func_02001458(s32, M2C_UNK (*)(s32), s32);  /* extern */
M2C_UNK func_02005b48();          /* extern */
M2C_UNK func_02005c90();                         /* extern */

void func_02005cdc(s32 arg0, s32 arg1, s32 arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    s32 sp0;

    sp0 = arg2;
    func_02005b48(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 != NULL) {
            arg4(arg5);
        }
    } else {
        func_02005c90(arg0);
        if (arg4 != NULL) {
            func_02001458(arg0, arg4, arg5);
            func_01ff8560(arg0, arg1, sp0, (arg3 >> 2) | 0xC4000000);
            return;
        }
        func_01ff8560(arg0, arg1, sp0, (arg3 >> 2) | 0x84000000);
    }
}
