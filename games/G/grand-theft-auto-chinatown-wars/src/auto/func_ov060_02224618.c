/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad988(); /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov060_02224648();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov060_02224618(s32 arg0) {
    func_020af454();
    if (func_020ad9e8(&data_021ec67c) == 0) {
        func_020ad988(&data_021ec67c, 1, 0, 1, 1);
    }
    func_ov060_02224648(arg0);
}
