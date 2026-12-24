/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov037_022214f8();                       /* extern */

s32 func_ov037_02221804(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_ov037_022214f8();
    if (temp_r4 < func_ov037_022214f8(arg1)) {
        return 1;
    }
    return 0;
}
