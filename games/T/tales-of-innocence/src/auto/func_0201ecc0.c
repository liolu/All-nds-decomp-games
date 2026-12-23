/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();  /* extern */
M2C_UNK func_0204f41c(); /* extern */

void func_0201ecc0(void *arg0) {
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r6;
    void *temp_r3;
    void *var_r4;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4814) > 0) {
        var_r4 = arg0 + 0x7F98;
        do {
            temp_r3 = arg0 + 0x4818 + (0x128 * M2C_FIELD(var_r4, s32 *, 0));
            func_0204f41c(arg0 + 0x400C, M2C_FIELD(temp_r3, s32 *, 0x114), M2C_FIELD(temp_r3, s32 *, 0x118),
                          M2C_FIELD(var_r4, s32 *, 4), M2C_FIELD(var_r4, s32 *, 8), 0x20, M2C_FIELD(temp_r3, s32 *, 0x110), 0);
            var_r6 += 1;
            var_r4 += 0xC;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x4814));
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        var_r4_2 = 0xD;
    } else {
        var_r4_2 = 0x19;
    }
    func_02011b48();
    func_02011d10(func_02011b80(), var_r4_2, arg0 + 0x2C, 0x20, 0x3FE0);
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        var_r4_3 = 9;
    } else {
        var_r4_3 = 0x15;
    }
    func_02011b48();
    func_02011d10(func_02011b80(), var_r4_3, arg0 + 0x400C, 0, 0x800);
}
