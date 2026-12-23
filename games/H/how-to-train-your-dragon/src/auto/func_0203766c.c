/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02037a60();                         /* extern */
M2C_UNK func_020480e8();              /* extern */
extern M2C_UNK data_020d6624;

void func_0203766c(s32 arg0) {
    func_02037a60(arg0 + 0x228);
    func_020480e8(arg0, &data_020d6624);
}
