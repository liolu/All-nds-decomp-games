/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74bc();                                /* extern */
s32 func_020f5218();                             /* extern */

s32 func_020b7af0(void) {
    if (func_020f5218(func_020a74bc() + 0x380) < 4) {
        return 1;
    }
    return 0;
}
