/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02017504();                            /* extern */
s32 func_02017938();                                /* extern */
extern M2C_UNK data_0210e6d4;

s32 func_02018024(s32 arg0) {
    s32 var_r0;

    if (arg0 != 0) {
        M2C_FIELD(&data_0210e6d4, s32 *, 4) = 0;
        if (func_02017938() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    func_02017504();
    return 1;
}
