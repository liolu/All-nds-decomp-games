/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02055bd0();                         /* extern */
M2C_UNK func_0206ba9c();                         /* extern */
M2C_UNK func_02070e58();                         /* extern */
M2C_UNK func_ov156_02234ea8();                   /* extern */
M2C_UNK func_ov156_022365ec();                   /* extern */
extern M2C_UNK data_027e0154;

s32 func_ov156_02236a40(s32 arg0) {
    func_02070e58(arg0 + 0x98C);
    func_02055bd0(arg0 + 0x8C0);
    func_02055bd0(arg0 + 0x804);
    func_ov156_022365ec(arg0 + 0x678);
    func_ov156_02234ea8(arg0 + 0x298);
    func_0206ba9c(arg0 + 0x19C);
    func_0206ba9c(arg0 + 0xA0);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
