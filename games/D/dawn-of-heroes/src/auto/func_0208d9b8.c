/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208da58();                    /* extern */
M2C_UNK func_02092a0c();                         /* extern */
M2C_UNK func_02095038();                         /* extern */
M2C_UNK func_02095354();                            /* extern */
s32 func_020972b0();                                /* extern */

void func_0208d9b8(void) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
    func_02092a0c(0);
    func_02092a0c(1);
    func_02092a0c(2);
    func_02092a0c(3);
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        var_r0 = func_020972b0();
        if (var_r0 == 4) {
            do {
                func_02095038(0xA3A47);
                var_r0 = func_020972b0();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r4 = 0;
        }
    }
    if (var_r4 != 0) {
        func_0208da58(1, 1);
    }
    func_02095354();
}
