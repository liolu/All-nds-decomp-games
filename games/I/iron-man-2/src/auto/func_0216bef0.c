/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0216bea8();                                /* extern */
s32 func_0216becc();                                /* extern */

s32 func_0216bef0(void) {
    s32 temp_r4;

    temp_r4 = func_0216bea8();
    return (0x100 - temp_r4) - func_0216becc();
}
