/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ad8();              /* extern */
s32 func_02032950();                             /* extern */
extern M2C_UNK data_021de1d8;

void func_0203393c(s32 arg0) {
    if (func_02032950() != 0) {
        func_02022ad8(&data_021de1d8, func_02032950(arg0) + 0x76);
    }
}
