/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_02015234();                         /* extern */
M2C_UNK func_02015ae8();              /* extern */
M2C_UNK func_0204d824();              /* extern */
extern M2C_UNK data_020a0954;
extern M2C_UNK data_020a0988;

s32 func_02015968(s32 arg0) {
    func_0204d824(arg0, &data_020a0954);
    func_02015ae8(arg0 + 0x130, &data_020a0988);
    func_02015234(arg0 + 0x17C);
    func_020013ac(arg0);
    return arg0;
}
