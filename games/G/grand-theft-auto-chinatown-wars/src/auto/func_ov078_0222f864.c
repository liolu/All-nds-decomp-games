/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov078_0222e6a8();                   /* extern */
extern M2C_UNK func_ov078_0222e584;

s32 func_ov078_0222f864(s32 arg0) {
    func_ov078_0222e6a8(arg0 + 0x18C);
    func_02148bac(arg0 + 0x1C, 4, 0x5C, &func_ov078_0222e584);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
