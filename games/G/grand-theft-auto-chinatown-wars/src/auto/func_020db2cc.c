/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db2bc();                                /* extern */

s32 func_020db2cc(void) {
    if (func_020db2bc() < 5) {
        return 1;
    }
    return 0;
}
