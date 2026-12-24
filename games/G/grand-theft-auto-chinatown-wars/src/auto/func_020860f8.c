/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020861e4();                      /* extern */

s32 func_020860f8(s32 arg0, s32 arg1) {
    s32 sp0;

    if ((func_020861e4(arg1, &sp0) != 0) && (sp0 == 1)) {
        return 1;
    }
    return 0;
}
