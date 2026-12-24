/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fd8dc();                            /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_02087308;
extern M2C_UNK func_020fcecc;

s32 func_020fcedc(s32 arg0) {
    func_020fd8dc();
    func_02148bac(arg0 + 0x1E0, 0xA, 4, &func_02087308);
    func_02148bac(arg0 + 0x78, 0x1E, 0xC, &func_020fcecc);
    return arg0;
}
