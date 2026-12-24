/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020287c4(void *arg0, s32 arg1) {
    s32 var_r4;
    s8 *new_var;
    void *var_r5;
    var_r4  = 0;
    new_var = (s8 *) arg0;
    var_r5  = arg0;
loop_1:
    if ((((*((u8 *) (new_var + var_r4))) != 0) && ((*(*((s32 **) (((s8 *) var_r5) + 0x54)))) == arg1)) &&
        (((u32) ((*((s32(**)())(((s8 *) (*(*(*((void ****) (((s8 *) var_r5) + 0x50)))))) + 8)))(
                     *(*((void ****) (((s8 *) var_r5) + 0x50)))) -
                 0x36)) <= 1U)) {
        return 1;
    }

    var_r4 += 1;
    var_r5 += 0x18;
    if (var_r4 >= 0x50) {
        return 0;
    }
    goto loop_1;
}
