/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003e2c();            /* extern */
s32 func_02004730();                                /* extern */
M2C_UNK func_02004744();                         /* extern */
s32 func_0200c258();                                /* extern */
extern s32 data_02094c28;

void func_0200bf48(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_02004730();
    data_02094c28 = arg0;
    if (func_0200c258() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_02003e2c(0xF000, var_r1);
    }
    func_02004744(temp_r4);
}
