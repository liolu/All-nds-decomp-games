/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020dada4(s32 arg0) {
    int new_var;
    new_var = (arg0 == 0x10) || (arg0 == 0x17);
    if (new_var || (arg0 == 0x18)) {
        return 0;
    }
    return 1;
}
