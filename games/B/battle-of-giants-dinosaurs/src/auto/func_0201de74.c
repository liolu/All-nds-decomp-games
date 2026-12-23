/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02019574();                     /* extern */
s32 func_0201e5c4();                     /* extern */
M2C_UNK func_020286f8();                    /* extern */

void func_0201de74(void *arg0, s32 arg1) {
    s32 var_r6;

    func_020286f8(func_02019574(arg0, 0), arg1);
    if (arg1 != 0) {
        if (func_0201e5c4(arg0, M2C_FIELD(arg0, s32 *, 0x6EC)) != 4) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        func_020286f8(func_02019574(arg0, 0xB), var_r6);
    } else {
        func_020286f8(func_02019574(arg0, 0xB), arg1);
    }
    func_020286f8(func_02019574(arg0, 9), arg1);
    func_020286f8(func_02019574(arg0, 0xA), arg1);
}
