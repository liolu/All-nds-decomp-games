/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001014(M2C_UNK);                     /* extern */
s32 func_0209b2c8();                                /* extern */
M2C_UNK func_0209b570();                            /* extern */
M2C_UNK func_0209b5bc();                            /* extern */

s32 func_0209b688(void) {
    s32 temp_r4;

    func_0209b5bc();
    temp_r4 = func_0209b2c8();
    func_0209b570();
    func_02001014(6);
    return temp_r4;
}
