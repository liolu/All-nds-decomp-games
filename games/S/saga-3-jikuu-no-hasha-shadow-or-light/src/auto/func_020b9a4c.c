/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d6d0();                  /* extern */
extern M2C_UNK data_0214e29c;

s32 func_020b9a4c(void) {
    s32 var_r5;

    var_r5 = 0;
    if (func_0204d6d0(&data_0214e29c, 0x44C) == 0) {
        if (func_0204d6d0(&data_0214e29c, 0x44D) != 0) {
            var_r5 = 1;
        } else if (func_0204d6d0(&data_0214e29c, 0x44E) != 0) {
            var_r5 = 2;
        } else if (func_0204d6d0(&data_0214e29c, 0x44F) != 0) {
            var_r5 = 3;
        }
    }
    return var_r5;
}
