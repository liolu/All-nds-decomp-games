/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af454();                         /* extern */
s32 func_ov051_02225dd8();                          /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov051_02225da0(s32 arg0) {
    if (func_ov051_02225dd8() == 0) {
        func_020a8364(&data_021ec7a8, 0x4E7, 0, 0xD2, 0, 1, 1, 1);
        func_020af454(arg0);
    }
}
