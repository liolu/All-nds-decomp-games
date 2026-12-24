/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov103_022221e0();             /* extern */
s32 func_ov103_0222257c();                  /* extern */
extern M2C_UNK data_ov103_0222f020;

void func_ov103_02222584(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454();
    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_020a72ac(arg0 + 0x58, 0);
    }
    var_r5  = 0;
    temp_r4 = arg0 + 0x48;
    do {
        func_ov103_0222257c(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov103_0222257c(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_02016cd0(arg0 + 0x38) != 0) {
        func_02016c80(arg0 + 0x38);
    }
    func_ov103_022221e0(&data_ov103_0222f020);
    func_020a3b24(0, 0);
    if (func_02016cd0(arg0 + 0x40) != 0) {
        func_02016c80(arg0 + 0x40);
    }
}
