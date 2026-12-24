/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov078_0222e7b4();                   /* extern */
extern M2C_UNK func_020a17c8;
extern M2C_UNK func_ov078_0222e584;

s32 func_ov078_0222f894(s32 arg0) {
    func_ov078_0222e7b4(arg0 + 0x254);
    func_02148bac(arg0 + 0x244, 2, 8, &func_020a17c8);
    func_02148bac(arg0 + 0x1C, 6, 0x5C, &func_ov078_0222e584);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
