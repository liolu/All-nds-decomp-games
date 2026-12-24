/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d4a68(); /* extern */
extern M2C_UNK data_021686e4;

M2C_UNK **func_020d7c5c(M2C_UNK **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;

    sp4 = 0x7000;
    func_020d4a68(arg0, arg1, arg2, &sp4, 0);
    *arg0 = &data_021686e4;
    return arg0;
}
