/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e70b4();             /* extern */
extern M2C_UNK data_021946a8;
extern s32 data_021b41b8;

M2C_UNK **func_020e703c(M2C_UNK **arg0) {
    *arg0 = &data_021946a8;
    if (data_021b41b8 != 0) {
        func_020e70b4(data_021b41b8, arg0);
    }
    return arg0;
}
