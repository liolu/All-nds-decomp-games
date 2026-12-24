/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_ov177_02235b08;

s32 func_ov177_02234db4(s32 arg0) {
    func_02148bac(arg0 + 0x110, 0x14, 0x10, &func_ov177_02235b08);
    func_020545dc(arg0);
    return arg0;
}
