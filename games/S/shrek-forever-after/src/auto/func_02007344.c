/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200863c();         /* extern */
M2C_UNK func_020e8104();                            /* extern */
M2C_UNK func_020e8114();         /* extern */
M2C_UNK func_020e8170();                            /* extern */
M2C_UNK func_020ebe9c();              /* extern */
extern M2C_UNK data_02139edc;

void func_02007344(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;

    var_r5 = arg0;
    if (3 & var_r5) {
        func_0200863c(&data_02139edc, var_r5, arg3);
        var_r5 = (s32) &data_02139edc;
    }
    func_020ebe9c((M2C_UNK *) var_r5, arg3);
    func_020e8104();
    func_020e8114((M2C_UNK *) var_r5, (arg2 + (arg1 << 0xC)) * 2, arg3);
    func_020e8170();
}
