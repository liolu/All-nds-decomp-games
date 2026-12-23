/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02038abc();                        /* extern */

s32 func_0203f994(s32 arg0, void *arg1) {
    if (func_02038abc(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10)) <= 0) {
        return 1;
    }
    return 0;
}
