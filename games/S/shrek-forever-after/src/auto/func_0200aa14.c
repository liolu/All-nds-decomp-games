/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057ad0();                         /* extern */
M2C_UNK func_02057b98();              /* extern */
extern M2C_UNK data_020f0dc4;

s32 func_0200aa14(s32 arg0) {
    func_02057b98(arg0, &data_020f0dc4);
    func_02057ad0(arg0 + 4);
    return arg0;
}
