/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203332c();                            /* extern */
void *func_020334b4();                           /* extern */
M2C_UNK func_02034cf4();                     /* extern */
M2C_UNK func_02034d08();                    /* extern */

void func_02033d38(void) {
    s32 var_r5;
    void *temp_r0;

    func_0203332c();
    var_r5 = 0;
    do {
        temp_r0 = func_020334b4(var_r5);
        if (temp_r0 != NULL) {
            func_02034cf4(var_r5, M2C_FIELD(temp_r0, u8 *, 0));
            func_02034d08(var_r5, M2C_FIELD(temp_r0, u16 *, 2));
        }
        var_r5 += 1;
    } while (var_r5 < 0x20);
}
