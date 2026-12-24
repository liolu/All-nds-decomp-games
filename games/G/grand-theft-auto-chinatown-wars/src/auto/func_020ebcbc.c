/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ebcbc(void *arg0) {
    unsigned long var_r1;
    if ((*(*((s32 **) (((s8 *) arg0) + 0x404)))) != 0) {
        var_r1 = 0;
    } else {
        var_r1 = -1;
    }
    if (var_r1 != (-1)) {
        return 1;
    }
    return 0;
}
