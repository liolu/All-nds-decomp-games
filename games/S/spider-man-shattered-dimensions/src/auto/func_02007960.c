/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009430();         /* extern */
M2C_UNK func_0210bd2c();                            /* extern */
M2C_UNK func_0210bd8c();         /* extern */
M2C_UNK func_0210bdd8();                            /* extern */
M2C_UNK func_0210eb28();              /* extern */
extern M2C_UNK data_0213c684;

void func_02007960(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;

    var_r5 = arg0;
    if (3 & var_r5) {
        func_02009430(&data_0213c684, var_r5, arg3);
        var_r5 = (s32) &data_0213c684;
    }
    func_0210eb28((M2C_UNK *) var_r5, arg3);
    func_0210bd2c();
    func_0210bd8c((M2C_UNK *) var_r5, (arg2 + (arg1 << 0xC)) * 2, arg3);
    func_0210bdd8();
}
