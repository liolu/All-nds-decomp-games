/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02147070(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 0xA96;
        case 1:
            return 0xA97;
        default:
            return 0x7FFFFFFF;
    }
}
