/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001014(M2C_UNK);                     /* extern */
s32 func_0209e3e0();                                /* extern */
M2C_UNK func_0209e51c();                            /* extern */
s32 func_0209e55c();                                /* extern */

s32 func_0209e5fc(void) {
    s32 temp_r4;

    if (func_0209e55c() == 0) {
        return 0;
    }
    temp_r4 = func_0209e3e0();
    func_0209e51c();
    func_02001014(0xF);
    return temp_r4;
}
