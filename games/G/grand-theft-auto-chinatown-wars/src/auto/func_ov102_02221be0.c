/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov102_02221c38();             /* extern */
M2C_UNK func_ov102_02221c7c();                   /* extern */
extern M2C_UNK data_ov102_02228980;

void func_ov102_02221be0(s32 arg0) {
    func_020af454();
    func_ov102_02221c38(&data_ov102_02228980);
    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_020a72ac(arg0 + 0x58, 0);
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a72ac(arg0 + 0x50, 0);
    }
    func_ov102_02221c7c(arg0 + 0x70);
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x40);
}
