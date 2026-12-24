/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_020ad9e8();                       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov092_02222e70(s32 arg0) {
    if (func_020ad9e8(&data_021ec67c) != 0) {
        func_02016c80(arg0 + 0x24);
    }
}
