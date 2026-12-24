/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000b64();                         /* extern */
s32 func_0210fa74();                             /* extern */
M2C_UNK func_0211005c();                         /* extern */
s32 func_0211022c();                                /* extern */
M2C_UNK func_0211193c(); /* extern */
extern M2C_UNK func_021007b8;
extern M2C_UNK func_021007c4;
extern M2C_UNK func_021007d8;
extern M2C_UNK func_021007e8;

s32 func_02110264(s32 arg0) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    var_r4_2 = 0;
    func_02000b64(0x02000B8C);
    temp_r6 = func_0210fa74(arg0);
    if (func_0211022c() != 0) {
        func_0211005c(arg0);
        var_r4_2 = 1;
    }
    if (temp_r6 < 0) {
        if (var_r4_2 != 0) {
            var_r4 = 2;
        } else {
            var_r4 = 3;
        }
    } else if (var_r4_2 != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_0211193c(&func_021007b8, &func_021007d8, &func_021007c4, &func_021007e8);
    return var_r4;
}
