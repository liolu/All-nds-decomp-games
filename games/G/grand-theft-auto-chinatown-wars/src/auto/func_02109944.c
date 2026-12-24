/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02109944(s32 arg0) {
    int new_var;
    new_var = (arg0 == 0x2) || (arg0 == 0x3);
    if (new_var || (arg0 == 0x4)) {
        return 12;
    }
    return 8;
}
