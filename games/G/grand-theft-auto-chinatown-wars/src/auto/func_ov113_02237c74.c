/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201a6b8();                            /* extern */
M2C_UNK func_0201a9a8();                            /* extern */
M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_0205df1c(); /* extern */
M2C_UNK func_020628d0();                   /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1b3c;
extern M2C_UNK data_021e1e2c;

void func_ov113_02237c74(s32 arg0) {
    s32 sp8[5];
    s32 var_r4;

    if (arg0 != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (M2C_FIELD(&data_021e1b3c, s32 *, 0x40) == 1) {
        func_0201a6b8();
        func_0201a9a8();
        if (var_r4 != 0) {
            func_020515b8(&data_021e1a3c, 3, 0, 0, 0, 0);
            return;
        }
        func_0205df1c(sp8, &data_021e1e2c, 0, 0, 0, 0);
        func_020628d0(sp8);
    }
}
