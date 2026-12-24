/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov098_0222ba0c();                   /* extern */
extern M2C_UNK func_020a17c8;

s32 func_ov098_0222d09c(s32 arg0) {
    func_02002a58(arg0 + 0x48);
    func_02148bac(arg0 + 0x38, 2, 8, &func_020a17c8);
    func_ov098_0222ba0c(arg0);
    func_02001870(arg0);
    return arg0;
}
