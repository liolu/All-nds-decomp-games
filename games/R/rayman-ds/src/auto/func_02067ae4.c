/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006b8c();           /* extern */
M2C_UNK func_0208d66c();             /* extern */
s32 func_0208e194();                    /* extern */
extern u8 data_020b882c;
extern u8 data_020b8830;

s32 func_02067ae4(s32 arg0) {
    s32 var_r4;

    func_0208d66c(data_020b8830, (u8) (data_020b882c + 2), 0);
    var_r4 = 0;
    if (arg0 != 0) {
        var_r4 = func_0208e194(arg0, 0);
    }
    func_02006b8c(var_r4, 0, arg0);
    return var_r4;
}
