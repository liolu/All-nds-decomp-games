/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02007f20();         /* extern */
M2C_UNK func_020aafe4();                            /* extern */
M2C_UNK func_020aaff4();         /* extern */
M2C_UNK func_020ab038();                            /* extern */
M2C_UNK func_020adc68();              /* extern */
extern M2C_UNK data_020e4efc;

void func_02006e70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;

    var_r5 = arg0;
    if (3 & var_r5) {
        func_02007f20(&data_020e4efc, var_r5, arg3);
        var_r5 = (s32) &data_020e4efc;
    }
    func_020adc68((M2C_UNK *) var_r5, arg3);
    func_020aafe4();
    func_020aaff4((M2C_UNK *) var_r5, (arg2 + (arg1 << 0xC)) * 2, arg3);
    func_020ab038();
}
