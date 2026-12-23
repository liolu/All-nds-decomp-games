/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
M2C_UNK func_020138dc(); /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201ed78();     /* extern */

void func_02029dac(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;

    if (arg1 != 0) {
        func_020138dc(arg0, 0x17, 3, 0x78, 1, 1, 1);
        var_r4 = 0x18;
        do {
            func_020138dc(arg0, var_r4, 3, 0x81, 1, 1, 1);
            func_020138dc(arg0, var_r4, 6, 0x81, 1, 1, 1);
            var_r4 += 1;
        } while (var_r4 <= 0x1C);
        func_020138dc(arg0, 0x17, 6, 0x7E, 1, 1, 1);
        func_020138dc(arg0, 0x1D, 3, 0x7A, 1, 1, 1);
        func_020138dc(arg0, 0x1D, 6, 0x80, 1, 1, 1);
        func_020138dc(arg0, 0x17, 4, 0x82, 1, 1, 1);
        func_020138dc(arg0, 0x17, 5, 0x82, 1, 1, 1);
        func_020138dc(arg0, 0x1D, 4, 0x82, 1, 1, 1);
        func_020138dc(arg0, 0x1D, 5, 0x82, 1, 1, 1);
        return;
    }
    var_r4_2 = 0x17;
    do {
        func_020138dc(arg0, var_r4_2, 3, 0x73, 1, 1, 1);
        func_020138dc(arg0, var_r4_2, 6, 0x73, 1, 1, 1);
        var_r4_2 += 1;
    } while (var_r4_2 <= 0x1D);
    func_020138dc(arg0, 0x17, 4, 0x73, 1, 1, 1);
    func_020138dc(arg0, 0x17, 5, 0x73, 1, 1, 1);
    func_020138dc(arg0, 0x1D, 4, 0x73, 1, 1, 1);
    func_020138dc(arg0, 0x1D, 5, 0x73, 1, 1, 1);
    func_02011b48();
    func_02011b74();
    func_0201ed78(func_02013fb8(), 0x17, 3, 7, 4);
}
