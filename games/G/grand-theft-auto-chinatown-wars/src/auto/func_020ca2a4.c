/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ca2c8();
extern M2C_UNK data_021ecb98;
void func_020ca2a4(void) {
    u32 var_r4;
    s8 *new_var;
    int new_var2;
    new_var  = &data_021ecb98;
    var_r4   = 0;
    new_var2 = 0x25;
    do {
        if ((*((u8 *) ((new_var = (s8 *) new_var) + new_var2))) != 0) {
            func_020ca2c8((s32) new_var);
        }
        var_r4 += 1;
        new_var += 0x28;
    } while (var_r4 < 0x10U);
}
