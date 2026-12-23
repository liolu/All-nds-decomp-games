/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0207ea1c();                    /* extern */
s32 func_0207eaec();        /* extern */
s32 func_020ba010();                  /* extern */
extern M2C_UNK data_02148b20;
extern M2C_UNK data_0214b340;

s32 func_0207eb34(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (func_020ba010(&data_0214b340, func_0207eaec(&data_02148b20, 0, var_r4, 0)) != 0) {
            func_0207ea1c(arg0, var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 6);
    return 1;
}
