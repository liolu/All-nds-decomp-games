/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001014(M2C_UNK);                     /* extern */
M2C_UNK func_0208babc();                            /* extern */
s32 func_0208bb08();                                /* extern */
s32 func_0208bbc0();                                /* extern */
M2C_UNK func_020aaea0();                            /* extern */

s32 func_0208bc5c(void) {
    s32 temp_r4;

    if (func_0208bbc0() == 0) {
        func_020aaea0();
    }
    temp_r4 = func_0208bb08();
    func_0208babc();
    func_02001014(0x10);
    if (temp_r4 != 1) {
        return 1;
    }
    return 0;
}
