/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020563f0();                         /* extern */
M2C_UNK func_02059cbc();                         /* extern */
M2C_UNK func_0205b974();                         /* extern */
extern M2C_UNK data_027e0154;

s32 func_0205c13c(s32 arg0) {
    func_020563f0(arg0 + 0x340);
    func_02059cbc(arg0 + 0xF8);
    func_0205b974(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
