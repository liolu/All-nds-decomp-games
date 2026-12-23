/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004514();         /* extern */
M2C_UNK func_02112ee8();                            /* extern */
M2C_UNK func_02112f18();         /* extern */
M2C_UNK func_02112f5c();                            /* extern */
M2C_UNK func_021144fc();              /* extern */
extern M2C_UNK data_02153fa8;

void func_02002ac4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;

    var_r5 = arg0;
    if (3 & var_r5) {
        func_02004514(&data_02153fa8, var_r5, arg3);
        var_r5 = (s32) &data_02153fa8;
    }
    func_021144fc((M2C_UNK *) var_r5, arg3);
    func_02112ee8();
    func_02112f18((M2C_UNK *) var_r5, (arg2 + (arg1 << 0xC)) * 2, arg3);
    func_02112f5c();
}
