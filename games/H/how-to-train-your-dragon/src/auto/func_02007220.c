/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020086ac();         /* extern */
M2C_UNK func_020c8e84();                            /* extern */
M2C_UNK func_020c8eb4();         /* extern */
M2C_UNK func_020c8ef8();                            /* extern */
M2C_UNK func_020ce5b0();              /* extern */
extern M2C_UNK data_020fc880;

void func_02007220(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;

    var_r5 = arg0;
    if (3 & var_r5) {
        func_020086ac(&data_020fc880, var_r5, arg3);
        var_r5 = (s32) &data_020fc880;
    }
    func_020ce5b0((M2C_UNK *) var_r5, arg3);
    func_020c8e84();
    func_020c8eb4((M2C_UNK *) var_r5, (arg2 + (arg1 << 0xC)) * 2, arg3);
    func_020c8ef8();
}
