/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201e388();                                /* extern */
M2C_UNK func_0201e404();               /* extern */
M2C_UNK func_0201e40c();                    /* extern */
M2C_UNK func_0201e410();                    /* extern */
M2C_UNK func_0201e414();                    /* extern */
M2C_UNK func_0201e418();                    /* extern */
M2C_UNK func_0201e41c();               /* extern */

s32 func_0201e308(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;

    sp0     = arg3;
    temp_r0 = func_0201e388();
    if (temp_r0 < 0) {
        return 0;
    }
    temp_r4 = temp_r0 * 0x24;
    func_0201e404(arg0 + temp_r4, arg1, arg2);
    func_0201e40c(arg0 + temp_r4, arg4);
    func_0201e410(arg0 + temp_r4, arg5);
    func_0201e414(arg0 + temp_r4, sp0);
    func_0201e418(arg0 + temp_r4, 0);
    func_0201e41c(arg0 + temp_r4, 0x200, 1);
    return arg0 + temp_r4;
}
