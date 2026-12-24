/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aa654();                    /* extern */
M2C_UNK func_020aa668();                    /* extern */
M2C_UNK func_020aa67c();                    /* extern */
M2C_UNK func_020aa840();                    /* extern */
M2C_UNK func_020aaa24();               /* extern */
M2C_UNK func_020aaa54();                    /* extern */

void func_020a7edc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r1;

    func_020aa840(arg0, arg3);
    func_020aaa24(arg0, 7, 1);
    func_020aa67c(arg0, 2);
    func_020aa654(arg0, 1);
    func_020aa668(arg0, 1);
    if (arg4 == 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020aaa54(arg0, var_r1);
}
