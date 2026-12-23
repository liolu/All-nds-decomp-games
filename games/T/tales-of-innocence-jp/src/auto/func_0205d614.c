/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020345d0();                            /* extern */
M2C_UNK func_0204678c();            /* extern */

void func_0205d614(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x28C) - 1;
    if (var_r4 >= 0) {
        var_r5 = arg0 + (var_r4 * 4);
        do {
            if (M2C_FIELD(var_r5, s32 *, 0xC) != 0) {
                func_020345d0();
                M2C_FIELD(var_r5, s32 *, 0xC) = 0;
            }
            var_r5 -= 4;
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
    M2C_FIELD(arg0, s32 *, 0x28C) = 0;
    func_0204678c(0, arg0 + 0x44, 0x20);
    func_0204678c(0, arg0 + 0x64, 0x20);
    func_0204678c(0, arg0 + 0x84, 0x100);
    func_0204678c(0, arg0 + 0x184, 0x100);
}
