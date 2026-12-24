/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();                             /* extern */
M2C_UNK func_02110b94();                    /* extern */
M2C_UNK func_02120678();                         /* extern */
extern s32 data_021f335c;

void func_02120830(void) {
    s32 var_r5;

    if ((data_021f335c == 0) || (func_02110b90() == 0)) {
        func_02120678(0);
        return;
    }
    var_r5 = func_02110b90(data_021f335c) - 1;
    if (var_r5 >= 0) {
        do {
            func_02110b94(data_021f335c, var_r5);
            func_02120678();
            var_r5 -= 1;
        } while (var_r5 >= 0);
    }
}
