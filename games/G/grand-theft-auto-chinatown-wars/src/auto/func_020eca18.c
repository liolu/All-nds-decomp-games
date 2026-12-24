/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ad8();              /* extern */
s32 func_020ec980();                             /* extern */
extern M2C_UNK data_021de1d8;

void func_020eca18(s32 arg0) {
    if (func_020ec980() != 0) {
        func_02022ad8(&data_021de1d8, func_020ec980(arg0) + 0x4A);
    }
}
