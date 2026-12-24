/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001e98(M2C_UNK);                     /* extern */
s32 func_02001eb0();                                /* extern */
u32 func_02002440();                                /* extern */
M2C_UNK func_02004528();                            /* extern */

s32 func_0205ab08(void) {
    s32 temp_r0;
    u32 temp_r4;

    temp_r4 = func_02002440();
    temp_r0 = func_02001eb0();
    if (temp_r4 < 0xFU) {
        return 0;
    }
    if (temp_r0 & 0x80000) {
        return 0;
    }
    func_02001e98(0x80000);
    func_02004528();
    return 1;
}
