/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_02015234();                         /* extern */
M2C_UNK func_02015ae8();              /* extern */
M2C_UNK func_0204d824();              /* extern */
extern M2C_UNK data_020a0918;
extern M2C_UNK data_020a0944;

s32 func_020153c4(s32 arg0) {
    func_0204d824(arg0, &data_020a0918);
    func_02015ae8(arg0 + 0x11C, &data_020a0944);
    func_02015234(arg0 + 0x168);
    func_020013ac(arg0);
    return arg0;
}
