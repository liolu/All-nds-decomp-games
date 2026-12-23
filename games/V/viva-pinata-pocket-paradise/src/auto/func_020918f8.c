/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208bb34();                         /* extern */
M2C_UNK func_0208bd50();                            /* extern */
M2C_UNK func_0208bf1c();                         /* extern */
s32 func_0209015c();                                /* extern */
M2C_UNK func_02091998();                    /* extern */

void func_020918f8(void) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
    func_0208bf1c(0);
    func_0208bf1c(1);
    func_0208bf1c(2);
    func_0208bf1c(3);
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        var_r0 = func_0209015c();
        if (var_r0 == 4) {
            do {
                func_0208bb34(0xA3A47);
                var_r0 = func_0209015c();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r4 = 0;
        }
    }
    if (var_r4 != 0) {
        func_02091998(1, 1);
    }
    func_0208bd50();
}
