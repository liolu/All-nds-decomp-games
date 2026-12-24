/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020b61e8();         /* extern */
extern M2C_UNK data_021ebfe2;

void func_ov059_022250d4(s32 arg0) {
    func_020a239c(func_020a1988(0), 0);
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_020b61e8(&data_021ebfe2, 0x10, arg0 + 0x40);
}
