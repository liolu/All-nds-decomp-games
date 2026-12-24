/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02076344();
s32 func_0208d214();
s32 func_0208d1e4(void *arg0) {
    s8 *new_var;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    temp_r0 = *((s32 *) (((s8 *) arg0) + 0xC));
    var_r4  = 0;
    if (temp_r0 != 0) {
        var_r5 = 0;
        if ((func_02076344(temp_r0) != 0) &&
            ((*((u16 *) (new_var = ((s8 *) ((void *) func_0208d214(*((s32 *) (((s8 *) arg0) + 0xC))))) + 0x1A))) == 0x10)) {
            var_r5 = 1;
        }
        if (var_r5 != 0) {
            var_r4 = 1;
        }
    }
    return var_r4;
}
