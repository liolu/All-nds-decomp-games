/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020375d0();    /* extern */
extern M2C_UNK data_020a5b84;

M2C_UNK **func_02037600(M2C_UNK **arg0, M2C_UNK arg1) {
    func_020375d0(arg0, arg1, 0x10);
    *arg0 = &data_020a5b84;
    return arg0;
}
