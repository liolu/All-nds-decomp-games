/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009890();         /* extern */
M2C_UNK func_02166d10();                            /* extern */
M2C_UNK func_02166d20();         /* extern */
M2C_UNK func_02166d64();                            /* extern */
M2C_UNK func_0216a208();              /* extern */
extern M2C_UNK data_021a3a1c;

void func_02007b00(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;

    var_r5 = arg0;
    if (3 & var_r5) {
        func_02009890(&data_021a3a1c, var_r5, arg3);
        var_r5 = (s32) &data_021a3a1c;
    }
    func_0216a208((M2C_UNK *) var_r5, arg3);
    func_02166d10();
    func_02166d20((M2C_UNK *) var_r5, (arg2 + (arg1 << 0xC)) * 2, arg3);
    func_02166d64();
}
