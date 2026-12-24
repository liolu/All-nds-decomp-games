/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02032f08(void *arg0, s32 arg1) {
    int new_var3;
    int new_var;
    int new_var2;
    new_var3 = (arg0 == ((void *) 0)) || ((*((u8 *) (((s8 *) arg0) + 0x14C))) != 1);
    if (new_var3) {
        return 1;
    }
    new_var2 = 1;
    if ((new_var = (arg1 == 2) || (arg1 == 4)) || (arg1 == 5)) {
        return 0;
    }
    return new_var2;
}
