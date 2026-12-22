/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006b8c();       /* extern */
M2C_UNK func_0208d66c();             /* extern */
s32 func_0208e194();                /* extern */
extern u8 data_020b5b9c;
extern u8 data_020bcdf8;
extern u8 data_020bcdfc;

s32 func_0201b73c(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    func_0208d66c(data_020b5b9c, data_020bcdfc, 0);
    if (data_020bcdf8 == 0) {
        var_r4 = func_0208e194(arg0, 0);
    }
    func_02006b8c(var_r4, 0, arg0);
    return var_r4;
}
