/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b45d8();              /* extern */
M2C_UNK func_ov078_02228b68();                   /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov078_02228b2c(s32 arg0) {
    func_020af454();
    func_ov078_02228b68(arg0);
    func_020b45d8(&data_021ebfe8, 0);
    func_020a3b24(0, 0);
    func_020a239c(func_020a1988(0), 0);
    func_02016c80(arg0 + 0x11C);
}
