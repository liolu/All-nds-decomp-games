/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020b30c4();
u8 *func_020b310c();
extern M2C_UNK data_021ebff0;
u8 *func_ov112_02239a48(s32 arg0, s32 arg1) {
    unsigned int new_var;
    void *new_var2;
    u32 var_r4;
    var_r4  = 0;
    new_var = 0U;
    if (func_020b30c4(&data_021ebff0) > new_var) {
        do {
            if ((arg1 == (*func_020b310c(&data_021ebff0, var_r4))) != 0) {
                return func_020b310c(&data_021ebff0, var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < func_020b30c4(&data_021ebff0));
    }
    new_var2 = (void *) 0;
    return new_var2;
}
