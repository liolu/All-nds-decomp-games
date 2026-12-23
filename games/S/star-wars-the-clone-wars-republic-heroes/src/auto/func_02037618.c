/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020375d0();    /* extern */
extern M2C_UNK data_020a5bac;

M2C_UNK **func_02037618(M2C_UNK **arg0, M2C_UNK arg1) {
    func_020375d0(arg0, arg1, 0x2C);
    *arg0 = &data_020a5bac;
    return arg0;
}
