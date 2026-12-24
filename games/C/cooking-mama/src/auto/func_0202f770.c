/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f7e0();
s32 func_0202f768();
s32 GetCRC16();
s32 func_0202f770(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;

    temp_r4   = func_0202f7e0();
    temp_r4_2 = GetCRC16(0, temp_r4 + 2, func_0202f768() - 2);
    if (M2C_FIELD((void *) func_0202f7e0(), s32 *, 4) == 0x218) {
        if (temp_r4_2 == *(u16 *) func_0202f7e0()) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
