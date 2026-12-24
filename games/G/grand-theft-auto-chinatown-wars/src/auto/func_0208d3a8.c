/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020739e8();                         /* extern */
M2C_UNK func_0208d11c();                         /* extern */
extern M2C_UNK data_027e0928;

s32 func_0208d3a8(s32 arg0) {
    func_020739e8(arg0 + 0x48);
    func_0208d11c(arg0);
    func_02001498(&data_027e0928, arg0);
    return arg0;
}
