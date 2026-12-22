/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006b8c();       /* extern */
M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_0208d66c();             /* extern */
s32 func_0208e194();                /* extern */
extern u8 data_020b9174;
extern u8 data_020e23a4;
extern u8 data_020e23a8;

s32 func_020a43dc(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r4;

    func_0208d66c(data_020b9174, data_020e23a4, 0);
    if ((data_020e23a8 != 0) || (temp_r0 = func_0208e194(arg0, 0), var_r4 = temp_r0, (var_r4 == 0))) {
        func_02045eb0(5, data_020b9174, 0, 6, -1, 0xFF, 0xFF, 0);
        var_r4 = 0;
    } else {
        func_02006b8c(temp_r0, 0, arg0);
    }
    return var_r4;
}
