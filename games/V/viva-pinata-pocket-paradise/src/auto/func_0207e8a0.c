/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207e930();                      /* extern */
M2C_UNK func_0207e94c();      /* extern */

void func_0207e8a0(void *arg0, void *arg1, u16 arg2) {
    void *var_r3;

    var_r3                      = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg1, u16 *, 0xE) = arg2;
    if (var_r3 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(var_r3, u16 *, 0xE) < (u32) M2C_FIELD(arg1, u16 *, 0xE)) {
            var_r3 = M2C_FIELD(var_r3, void **, 4);
            if (var_r3 != NULL) {
                goto loop_2;
            }
        }
    }
    if (var_r3 != NULL) {
        func_0207e94c(arg0 + 0x18, arg1, var_r3);
        return;
    }
    func_0207e930(arg0 + 0x18);
}
