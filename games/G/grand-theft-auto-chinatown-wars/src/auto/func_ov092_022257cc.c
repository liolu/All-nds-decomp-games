/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov092_02225c54();
void func_020a2a3c();
void func_ov092_02220c14();
void func_020a1984();
extern M2C_UNK data_ov092_02226710;
s32 func_ov092_022257cc(s32 arg0) {
    u32 new_var;
    s32 var_r5;
    func_ov092_02225c54(arg0);
    *((M2C_UNK *) arg0) = &data_ov092_02226710;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov092_02220c14(arg0 + 0x40);
    func_ov092_02220c14(arg0 + 0x48);
    var_r5  = arg0 + 0x54;
    new_var = (u32) (arg0 + 0x4B8);
    do {
        func_020a1984(var_r5);
        var_r5 += 4;
    } while (((u32) var_r5) < new_var);
    return arg0;
}
