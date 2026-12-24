/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020739e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK data_027e0928;
extern M2C_UNK func_02024af0;

s32 func_02079840(s32 arg0) {
    func_02148bac(arg0 + 0x34, 4, 0x18, &func_02024af0);
    func_020739e8(arg0);
    func_02001498(&data_027e0928, arg0);
    return arg0;
}
