/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0201a048(); /* extern */
extern M2C_UNK data_020d073c;
extern M2C_UNK data_020d0744;
extern M2C_UNK data_020d074c;

void func_0202b030(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    M2C_UNK *var_r4;

    if (*arg1 != 0) {
        var_r4 = &data_020d0744;
    } else {
        var_r4 = &data_020d073c;
    }
    func_0201a048(arg2, arg3, &data_020d074c, var_r4);
}
