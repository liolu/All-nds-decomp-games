/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02053aa4();                         /* extern */
M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02055bd0();                         /* extern */
M2C_UNK func_02058a80();                         /* extern */
M2C_UNK func_0205c8cc();                         /* extern */
extern M2C_UNK data_027e0154;

s32 func_02061044(s32 arg0) {
    func_02058a80(arg0 + 0x918);
    func_02055bd0(arg0 + 0x824);
    func_02055bd0(arg0 + 0x760);
    func_02055bd0(arg0 + 0x6A8);
    func_02055bd0(arg0 + 0x5E8);
    func_02055bd0(arg0 + 0x530);
    func_02053aa4(arg0 + 0x49C);
    func_02055bd0(arg0 + 0x3E4);
    func_0205c8cc(arg0 + 0xA0);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
