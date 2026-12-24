/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8444();                   /* extern */
s32 func_ov073_0222ab4c();                       /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov073_0222ab0c(s32 arg0) {
    if (func_ov073_0222ab4c(arg0 + 0x1064) != 0) {
        func_020a8364(&data_021ec7a8, 0x4CF, 0, 0, 0, 1, 1, 1);
        return;
    }
    func_020a8444(&data_021ec7a8);
}
