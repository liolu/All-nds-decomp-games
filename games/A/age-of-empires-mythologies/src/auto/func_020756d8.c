/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020756d8(s32 *arg0) {
    s32 temp_r1;

    temp_r1 = *arg0;
    if ((temp_r1 == 0x7B7F4901) || (temp_r1 == 0x7BA02BA6)) {
        return 1;
    }
    return 0;
}
