/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aabd0();                         /* extern */
M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov099_022232c4();                   /* extern */
M2C_UNK func_ov099_02224670();                      /* extern */
M2C_UNK func_ov099_02225194();                      /* extern */
M2C_UNK func_ov099_02225634();              /* extern */
s32 func_ov099_0222563c();                       /* extern */
M2C_UNK func_ov099_02225d10();              /* extern */
s32 func_ov099_02226170();                       /* extern */

void func_ov099_022261b8(s32 arg0) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    func_020af454();
    var_r4 = 0;
    if (func_ov099_0222563c(arg0 + 0x2C) > 0) {
        temp_r6 = arg0 + 0x2C;
        do {
            func_ov099_02225634(temp_r6, var_r4);
            func_ov099_02224670();
            var_r4 += 1;
        } while (var_r4 < func_ov099_0222563c(temp_r6));
    }
    var_r4_2 = 0;
    if (func_ov099_02226170(arg0 + 0x1E8) > 0) {
        do {
            func_ov099_02225d10(arg0 + 0x1E8, var_r4_2);
            func_ov099_02225194();
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov099_02226170(arg0 + 0x1E8));
    }
    func_ov099_022232c4(arg0 + 0x550);
    if (func_020aac08(arg0 + 0x1E0) != 0) {
        func_020aabfc(arg0 + 0x1E0, 0);
        func_020aabd0(arg0 + 0x1E0);
    }
    if (func_020aac08(arg0 + 0x548) != 0) {
        func_020aabfc(arg0 + 0x548, 0);
        func_020aabd0(arg0 + 0x548);
    }
}
