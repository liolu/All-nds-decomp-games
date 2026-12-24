/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov022_02220c30();
s32 func_021332d0();
s16 func_ov022_02223818(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_ov022_02220c30(arg0);
    return (s16) func_021332d0(temp_r4, func_ov022_02220c30(arg1));
}
