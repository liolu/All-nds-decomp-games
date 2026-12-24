/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ad8();              /* extern */
s32 func_02035f3c();                             /* extern */
extern M2C_UNK data_021de1d8;

void func_02036260(s32 arg0) {
    if (func_02035f3c() != 0) {
        func_02022ad8(&data_021de1d8, func_02035f3c(arg0) + 0x21E);
    }
}
