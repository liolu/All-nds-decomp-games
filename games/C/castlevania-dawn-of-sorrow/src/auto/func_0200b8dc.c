/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020086c0();                    /* extern */
s32 func_0200b934();                                /* extern */
s32 func_02018768();                             /* extern */

void func_0200b8dc(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0200b934();
    if (arg0 == 0) {
        func_020086c0(func_02018768(0x16B), temp_r4);
        return;
    }
    func_020086c0(func_02018768(0x16C), temp_r4);
}
