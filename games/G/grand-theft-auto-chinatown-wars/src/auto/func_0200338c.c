/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020033e0();
void *func_0200338c(void *arg0) {
    s32 var_r5;
    void *temp_r3;
    void *new_var;
    *((s16 *) (((s8 *) arg0) + 0))      = 0;
    *((s16 *) (((s8 *) arg0) + 2))      = 0;
    *((s16 *) (((s8 *) arg0) + 4))      = 0;
    *((s16 *) (((s8 *) arg0) + 6))      = 0;
    *((s16 *) (((s8 *) arg0) + 0xA))    = 0;
    new_var                             = arg0;
    *((s16 *) (((s8 *) arg0) + 0x36))   = 0;
    *((s8 *) (0x38 + ((s8 *) arg0)))    = 0;
    *((s8 *) (((s8 *) new_var) + 0x6C)) = 1;
    func_020033e0((s32) arg0);
    var_r5 = 0;
    do {
        temp_r3                             = arg0 + var_r5;
        *((s8 *) (((s8 *) temp_r3) + 0x2A)) = 0;
        var_r5 += 1;
        *((s8 *) (((s8 *) temp_r3) + 0x1E)) = (double) 0xFF;
    } while (var_r5 < 0xC);
    return arg0;
}
