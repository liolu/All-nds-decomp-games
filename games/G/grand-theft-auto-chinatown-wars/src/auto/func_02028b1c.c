/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02028b1c(void *arg0) {
    void *temp_r2;
    void *var_r3;
    void *temp_r4;
    var_r3  = *((void **) (((s8 *) arg0) + 0));
    temp_r4 = arg0 - 0x10;
    if (var_r3 != temp_r4) {
        do {
            temp_r2                               = *((void **) (((s8 *) var_r3) + 0x10));
            *((void **) (((s8 *) var_r3) + 0x10)) = (void *) 0;
            var_r3                                = temp_r2;
        } while (temp_r2 != temp_r4);
    }
    *((void **) (((s8 *) arg0) + 4)) = temp_r4;
    *((void **) (((s8 *) arg0) + 0)) = temp_r4;
}
