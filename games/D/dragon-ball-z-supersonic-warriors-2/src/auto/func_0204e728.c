/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001eb0();                                /* extern */
u32 func_02002464();                                /* extern */
s32 func_0204d014();                                /* extern */
extern M2C_UNK data_020c7e30;

u8 func_0204e728(void) {
    s32 temp_r4;
    u32 temp_r5;
    u8 var_r0;

    func_0204d014();
    temp_r5 = func_02002464();
    temp_r4 = func_02001eb0();
    if (temp_r5 < 0x14U) {
        return 0U;
    }
    if (!(temp_r4 & *((M2C_UNK *) ((s8 *) &data_020c7e30 + (func_0204d014() * 4))))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
