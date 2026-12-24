/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209844c();
void func_020988e8(void *arg0) {
    unsigned int var_r1;
    s32 var_r6;
    void *var_r4;
    void *new_var;
    arg0    = arg0;
    var_r6  = 0;
    new_var = arg0;
    var_r4  = new_var;
    do {
        if ((*(*((s32 **) (0x810 + ((s8 *) arg0))))) != 0) {
            var_r1 = 0;
        } else {
            var_r1 = -1;
        }
        if (var_r1 != (-1)) {
            func_0209844c((s32) var_r4);
        }
        arg0 += 4;
        var_r6 += 1;
        var_r4 += 0xAC;
    } while (0xC > var_r6);
}
