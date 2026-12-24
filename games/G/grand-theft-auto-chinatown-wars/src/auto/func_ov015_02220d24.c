/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a86d8();              /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_020b5ac8();                             /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov015_02220d24(s32 arg0) {
    func_020af454();
    if (func_020b5ac8(arg0 + 0x48) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x48);
    }
}
