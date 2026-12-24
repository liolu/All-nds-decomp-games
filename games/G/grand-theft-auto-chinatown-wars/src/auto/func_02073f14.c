/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02073f14(void **arg0, s32 *arg1) {
    s32 new_var2;
    unsigned int new_var;
    new_var2 = *(*((s32 * (**) ())(((s8 *) (*arg0)) + 0x14)))(arg0);
    new_var  = *arg1;
    if (new_var == new_var2) {
        return 1;
    }
    return 0;
}
