/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203624c();                                /* extern */
void *func_020a74b4();                           /* extern */

s32 func_020ada38(s32 arg0) {
    func_020a74b4();
    if ((func_0203624c() != 0) && ((4 & M2C_FIELD(func_020a74b4(arg0), u8 *, 0x59)) == 4)) {
        return 1;
    }
    return 0;
}
