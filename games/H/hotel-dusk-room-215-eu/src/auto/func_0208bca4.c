#include "m2c.h"

M2C_UNK func_02004fc4();                            /* extern */
M2C_UNK func_02005348();          /* extern */
s32 func_020085d0(); /* extern */
extern M2C_UNK data_02100cf8;
extern M2C_UNK data_02100d58;

s32 func_0208bca4(void *arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004fc4();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_02005348(&data_02100d58, 2);
    M2C_FIELD(arg0, s32 *, 4) = func_020085d0(&data_02100cf8, arg1, 0, 0);
    func_02005348(&data_02100d58, 9);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
