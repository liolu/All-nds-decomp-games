/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a7298();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abf34();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov085_02221d04();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov085_02221cac(s32 arg0) {
    func_020af454();
    func_ov085_02221d04(arg0, 0);
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020abf34(&data_021ec67c, 0);
        func_020a7298(&data_021ec67c, 1);
    }
}
