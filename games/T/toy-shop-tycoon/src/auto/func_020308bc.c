#include "m2c.h"

M2C_UNK func_0201aff0(); /* extern */
M2C_UNK func_02026600();                         /* extern */
M2C_UNK func_020271a0();                         /* extern */
M2C_UNK func_0205a3cc();                         /* extern */
extern M2C_UNK func_0201e7ac;

s32 func_020308bc(s32 arg0) {
    func_02026600(arg0 + 0x640);
    func_02026600(arg0 + 0x5D4);
    func_02026600(arg0 + 0x568);
    func_0201aff0(arg0 + 0x2D0, 0x10, 0xC, &func_0201e7ac);
    func_02026600(arg0 + 0x218);
    func_0205a3cc(arg0 + 0x20);
    func_020271a0(arg0);
    return arg0;
}
