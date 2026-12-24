/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov071_02225094();                   /* extern */
extern M2C_UNK func_020a794c;

s32 func_ov071_0222587c(s32 arg0) {
    func_02148bac(arg0 + 0x44, 6, 8, &func_020a794c);
    func_02002a58(arg0 + 0x3C);
    func_ov071_02225094(arg0);
    func_02001870(arg0);
    return arg0;
}
