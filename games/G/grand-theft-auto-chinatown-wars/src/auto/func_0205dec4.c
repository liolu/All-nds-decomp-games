/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02053b1c();                         /* extern */
M2C_UNK func_020563f0();                         /* extern */
extern M2C_UNK data_027e0154;

s32 func_0205dec4(s32 arg0) {
    func_020563f0(arg0 + 0x90);
    func_02053b1c(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
