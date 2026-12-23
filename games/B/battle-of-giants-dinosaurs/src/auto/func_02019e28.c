/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001b68();                         /* extern */
s32 func_0200342c();                             /* extern */
void **func_02019574();                     /* extern */
M2C_UNK func_020286f8();                /* extern */

void func_02019e28(s32 arg0) {
    s32 var_r0;
    void **temp_r0;

    func_02001b68(arg0 + 0x7C0);
    if (func_0200342c(arg0 + 0x7C0) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_020286f8(func_02019574(arg0, 1), 1);
        temp_r0 = func_02019574(arg0, 1);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x44)(temp_r0, 0, 0);
    }
}
