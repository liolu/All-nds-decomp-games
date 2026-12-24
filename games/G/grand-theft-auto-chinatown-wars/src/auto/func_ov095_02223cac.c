/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;

void func_ov095_02223cac(s32 arg0) {
    func_020af454();
    if (func_020a74d8(&data_021ec67c) != 0) {
        func_020a719c(&data_021ec67c, 0);
    }
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a72ac(arg0 + 0x34, 0);
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020a72ac(arg0 + 0x44, 0);
    }
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x50);
}
