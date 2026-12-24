/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02055bd0();                         /* extern */
M2C_UNK func_ov156_02236aa4();                   /* extern */
extern M2C_UNK data_027e0154;

s32 func_ov156_0223b9a0(s32 arg0) {
    func_02055bd0(arg0 + 0xA64);
    func_02055bd0(arg0 + 0x9AC);
    func_ov156_02236aa4(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
