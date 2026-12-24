/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02055bd0();                         /* extern */
M2C_UNK func_020563f0();                         /* extern */
M2C_UNK func_0205b974();                         /* extern */
extern M2C_UNK data_027e0154;

s32 func_0205c558(s32 arg0) {
    func_020563f0(arg0 + 0x264);
    func_02055bd0(arg0 + 0x1AC);
    func_02055bd0(arg0 + 0xF4);
    func_0205b974(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
