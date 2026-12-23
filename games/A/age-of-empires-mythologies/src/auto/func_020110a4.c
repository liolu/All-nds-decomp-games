/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001a20();                         /* extern */
M2C_UNK func_020111bc();                            /* extern */
M2C_UNK func_02011330();                         /* extern */
M2C_UNK func_02011414();                         /* extern */
M2C_UNK func_0212b1ac();    /* extern */
extern M2C_UNK func_020110a0;

s32 func_020110a4(s32 arg0) {
    func_020111bc();
    func_02011414(arg0 + 0x250);
    func_02001a20(arg0 + 0x23C);
    func_02001a20(arg0 + 0x228);
    func_0212b1ac(arg0 + 0x14, 0x21, 0x10, &func_020110a0);
    func_02011330(arg0);
    return arg0;
}
