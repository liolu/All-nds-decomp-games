/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006b8c();       /* extern */
M2C_UNK func_02046044();                     /* extern */
s32 func_02046188();                     /* extern */
M2C_UNK func_0208d66c();        /* extern */
s32 func_0208e194();                /* extern */
M2C_UNK func_020a18d0();          /* extern */
extern u8 data_020b8ea4;
extern M2C_UNK data_020b9138;
extern u8 data_020b9140;

s32 func_020a169c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r4;

    func_0208d66c(data_020b9140, arg0, 0);
    var_r4 = func_0208e194(arg1, 0);
    if (func_02046188(data_020b8ea4, 0) != 0) {
        func_02046044(0);
        func_020a18d0(8, &data_020b9138);
        var_r4 = 0;
    }
    func_02006b8c(var_r4, 0, arg1);
    return var_r4;
}
